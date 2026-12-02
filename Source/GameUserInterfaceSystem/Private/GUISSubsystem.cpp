// Copyright 2026 Alessandro Cristoffer

// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at

// http://www.apache.org/licenses/LICENSE-2.0

// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.

#include "GUISSubsystem.h"

#include "Engine/LocalPlayer.h"
#include "GameFramework/PlayerController.h"
#include "GUISSettings.h"
#include "Widgets/GUISLayer.h"
#include "Widgets/GUISLayout.h"
#include "Widgets/GUISScreen.h"

UGUISSubsystem* UGUISSubsystem::Get(const APlayerController* PlayerController)
{
	return PlayerController ? ULocalPlayer::GetSubsystem<UGUISSubsystem>(PlayerController->GetLocalPlayer()) : nullptr;
}

// ULocalPlayerSubsystem

void UGUISSubsystem::Deinitialize()
{
	DestroyLayout();
	Super::Deinitialize();
}

void UGUISSubsystem::PlayerControllerChanged(APlayerController* NewPlayerController)
{
	Super::PlayerControllerChanged(NewPlayerController);

	// The layout belongs to the previous controller (and usually to the previous world).
	DestroyLayout();

	const UGUISSettings* Settings = UGUISSettings::Get();
	if (NewPlayerController && Settings->bCreateLayoutAutomatically && !Settings->LayoutClass.IsNull())
	{
		CreateLayout(nullptr);
	}
}

APlayerController* UGUISSubsystem::GetPlayerController() const
{
	const ULocalPlayer* LocalPlayer = GetLocalPlayer();
	return LocalPlayer ? LocalPlayer->PlayerController.Get() : nullptr;
}

// Layout

UGUISLayout* UGUISSubsystem::CreateLayout(TSubclassOf<UGUISLayout> LayoutClass)
{
	APlayerController* PlayerController = GetPlayerController();
	if (!PlayerController)
	{
		UE_LOG(LogGUIS, Warning, TEXT("CreateLayout: the local player has no player controller yet."));
		return nullptr;
	}

	if (!LayoutClass)
	{
		LayoutClass = UGUISSettings::Get()->LayoutClass.LoadSynchronous();
	}
	if (!LayoutClass)
	{
		UE_LOG(LogGUIS, Warning, TEXT("CreateLayout: no layout class given and none set in Project Settings > Game User Interface System."));
		return nullptr;
	}

	DestroyLayout();

	Layout = CreateWidget<UGUISLayout>(PlayerController, LayoutClass);
	if (!Layout)
	{
		return nullptr;
	}

	Layout->OnLayoutChanged().AddUObject(this, &ThisClass::HandleLayoutChanged);
	Layout->AddToPlayerScreen(UGUISSettings::Get()->LayoutZOrder);

	OnLayoutCreated.Broadcast(Layout);
	return Layout;
}

void UGUISSubsystem::DestroyLayout()
{
	if (!Layout)
	{
		return;
	}

	Layout->OnLayoutChanged().RemoveAll(this);

	// Close the screens so they get their deactivate/close callbacks.
	for (UGUISLayer* Layer : Layout->GetLayers())
	{
		if (Layer)
		{
			Layer->ClearScreens();
		}
	}

	Layout->RemoveFromParent();
	Layout = nullptr;

	TopmostScreen.Reset();
	InputOwner.Reset();
	AppliedInputMode = EGUISInputMode::Inherit;
	bAppliedShowCursor = false;
}

UGUISLayer* UGUISSubsystem::GetLayer(FGameplayTag LayerTag) const
{
	return Layout ? Layout->GetLayer(LayerTag) : nullptr;
}

// Screens

UGUISScreen* UGUISSubsystem::PushScreen(FGameplayTag LayerTag, TSubclassOf<UGUISScreen> ScreenClass)
{
	if (UGUISLayer* Layer = GetLayer(LayerTag))
	{
		return Layer->PushScreen(ScreenClass);
	}

	UE_LOG(LogGUIS, Warning, TEXT("PushScreen: no layer '%s' in the current layout (%s)."),
		*LayerTag.ToString(), Layout ? *Layout->GetClass()->GetName() : TEXT("no layout"));
	return nullptr;
}

bool UGUISSubsystem::RemoveScreen(UGUISScreen* Screen)
{
	UGUISLayer* Layer = Screen ? Screen->GetOwningLayer() : nullptr;
	return Layer && Layer->RemoveScreen(Screen);
}

void UGUISSubsystem::PopScreen(FGameplayTag LayerTag)
{
	if (UGUISLayer* Layer = GetLayer(LayerTag))
	{
		Layer->PopScreen();
	}
}

void UGUISSubsystem::ClearLayer(FGameplayTag LayerTag)
{
	if (UGUISLayer* Layer = GetLayer(LayerTag))
	{
		Layer->ClearScreens();
	}
}

UGUISScreen* UGUISSubsystem::GetTopScreen(FGameplayTag LayerTag) const
{
	const UGUISLayer* Layer = GetLayer(LayerTag);
	return Layer ? Layer->GetTopScreen() : nullptr;
}

UGUISScreen* UGUISSubsystem::GetTopmostScreen() const
{
	return Layout ? Layout->GetTopmostScreen() : nullptr;
}

UGUISScreen* UGUISSubsystem::FindScreen(TSubclassOf<UGUISScreen> ScreenClass) const
{
	if (!Layout || !ScreenClass)
	{
		return nullptr;
	}

	const TArray<UGUISLayer*> Layers = Layout->GetLayers();
	for (int32 LayerIndex = Layers.Num() - 1; LayerIndex >= 0; --LayerIndex)
	{
		const TArray<UGUISScreen*> Screens = Layers[LayerIndex]->GetScreens();
		for (int32 ScreenIndex = Screens.Num() - 1; ScreenIndex >= 0; --ScreenIndex)
		{
			if (Screens[ScreenIndex]->IsA(ScreenClass))
			{
				return Screens[ScreenIndex];
			}
		}
	}
	return nullptr;
}

bool UGUISSubsystem::HandleBackAction()
{
	if (!Layout)
	{
		return false;
	}

	// Only stack layers take part (HUD overlays never consume back). The highest non-empty one decides,
	// so a modal that refuses the back action also blocks the menu below it.
	const TArray<UGUISLayer*> Layers = Layout->GetLayers();
	for (int32 Index = Layers.Num() - 1; Index >= 0; --Index)
	{
		const UGUISLayer* Layer = Layers[Index];
		if (Layer && Layer->GetMode() == EGUISLayerMode::Stack && !Layer->IsEmpty())
		{
			return Layer->GetTopScreen()->RequestBack();
		}
	}
	return false;
}

// Input

void UGUISSubsystem::RefreshInputConfig()
{
	// Highest active screen that requests something owns the input.
	UGUISScreen* NewOwner = nullptr;
	if (Layout)
	{
		const TArray<UGUISLayer*> Layers = Layout->GetLayers();
		for (int32 LayerIndex = Layers.Num() - 1; LayerIndex >= 0 && !NewOwner; --LayerIndex)
		{
			const TArray<UGUISScreen*> Screens = Layers[LayerIndex]->GetScreens();
			for (int32 ScreenIndex = Screens.Num() - 1; ScreenIndex >= 0; --ScreenIndex)
			{
				UGUISScreen* Screen = Screens[ScreenIndex];
				if (Screen->IsActivated() && Screen->GetInputMode() != EGUISInputMode::Inherit)
				{
					NewOwner = Screen;
					break;
				}
			}
		}
	}

	const UGUISSettings* Settings = UGUISSettings::Get();
	const EGUISInputMode Mode = NewOwner ? NewOwner->GetInputMode() : Settings->DefaultInputMode;
	const bool bShowCursor = NewOwner ? NewOwner->ShouldShowMouseCursor() : Settings->bShowMouseCursorByDefault;

	if (NewOwner == InputOwner.Get() && Mode == AppliedInputMode && bShowCursor == bAppliedShowCursor)
	{
		return;
	}

	InputOwner = NewOwner;
	AppliedInputMode = Mode;
	bAppliedShowCursor = bShowCursor;

	ApplyInputMode(Mode, bShowCursor);

	// Applying an input mode moves focus to the viewport: give it back to the owning screen.
	if (NewOwner && NewOwner->WantsFocus())
	{
		NewOwner->FocusScreen();
	}
}

void UGUISSubsystem::ApplyInputMode(EGUISInputMode Mode, bool bShowCursor)
{
	APlayerController* PlayerController = GetPlayerController();
	if (!PlayerController || Mode == EGUISInputMode::Inherit)
	{
		return;
	}

	switch (Mode)
	{
	case EGUISInputMode::Game:
		PlayerController->SetInputMode(FInputModeGameOnly());
		break;

	case EGUISInputMode::Menu:
	{
		FInputModeUIOnly InputModeData;
		InputModeData.SetLockMouseToViewportBehavior(EMouseLockMode::DoNotLock);
		PlayerController->SetInputMode(InputModeData);
		break;
	}

	case EGUISInputMode::GameAndMenu:
	{
		FInputModeGameAndUI InputModeData;
		InputModeData.SetLockMouseToViewportBehavior(EMouseLockMode::DoNotLock);
		InputModeData.SetHideCursorDuringCapture(false);
		PlayerController->SetInputMode(InputModeData);
		break;
	}

	default:
		break;
	}

	PlayerController->SetShowMouseCursor(bShowCursor);
}

void UGUISSubsystem::HandleLayoutChanged()
{
	RefreshInputConfig();

	UGUISScreen* NewTopmost = GetTopmostScreen();
	if (NewTopmost != TopmostScreen.Get())
	{
		TopmostScreen = NewTopmost;
		OnTopmostScreenChanged.Broadcast(NewTopmost);
	}
}

// Communication

void UGUISSubsystem::BroadcastUIEvent(FGameplayTag EventTag, const FInstancedStruct& Payload)
{
	// Snapshot: handlers may push or close screens.
	TArray<TWeakObjectPtr<UGUISScreen>> Targets;
	if (Layout)
	{
		for (const UGUISLayer* Layer : Layout->GetLayers())
		{
			for (UGUISScreen* Screen : Layer->GetScreens())
			{
				Targets.Add(Screen);
			}
		}
	}

	for (const TWeakObjectPtr<UGUISScreen>& Target : Targets)
	{
		if (UGUISScreen* Screen = Target.Get())
		{
			Screen->ReceiveUIEvent(EventTag, Payload);
		}
	}

	OnUIEvent.Broadcast(EventTag, Payload);
}
