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

#include "Widgets/GUISLayer.h"

#include "Blueprint/UserWidget.h"
#include "GameFramework/PlayerController.h"
#include "Widgets/GUISScreen.h"
#include "Widgets/SOverlay.h"
#include "Widgets/Text/STextBlock.h"

#define LOCTEXT_NAMESPACE "GUIS"

UGUISLayer::UGUISLayer(const FObjectInitializer& ObjectInitializer)
	: Super(ObjectInitializer)
{
	// A layer fills the screen: only its screens take the mouse, so the layers below (and the game) stay clickable.
	SetVisibilityInternal(ESlateVisibility::SelfHitTestInvisible);
}

// Screens

UGUISScreen* UGUISLayer::PushScreen(TSubclassOf<UGUISScreen> ScreenClass)
{
	if (!ScreenClass || ScreenClass->HasAnyClassFlags(CLASS_Abstract))
	{
		UE_LOG(LogGUIS, Warning, TEXT("%s: PushScreen needs a non abstract screen class."), *GetName());
		return nullptr;
	}

	UGUISScreen* Screen = nullptr;
	if (APlayerController* PlayerController = GetOwningPlayer())
	{
		Screen = CreateWidget<UGUISScreen>(PlayerController, ScreenClass);
	}
	else
	{
		Screen = CreateWidget<UGUISScreen>(GetWorld(), ScreenClass);
	}

	PushScreenInstance(Screen);
	return Screen;
}

void UGUISLayer::PushScreenInstance(UGUISScreen* Screen)
{
	if (!Screen)
	{
		return;
	}

	if (Screens.Contains(Screen))
	{
		// Already here: bring it to the top without closing it.
		Screens.Remove(Screen);
		Screens.Add(Screen);
		RemoveScreenSlot(Screen);
		AddScreenSlot(Screen);
	}
	else
	{
		// A screen lives in one layer at a time.
		if (UGUISLayer* PreviousLayer = Screen->GetOwningLayer())
		{
			PreviousLayer->RemoveScreen(Screen);
		}
		AddScreenInternal(Screen);
	}

	UpdateScreenStates();
	BroadcastChanged();
}

bool UGUISLayer::RemoveScreen(UGUISScreen* Screen)
{
	if (!Screen || !Screens.Contains(Screen))
	{
		return false;
	}

	RemoveScreenInternal(Screen);
	UpdateScreenStates();
	BroadcastChanged();
	return true;
}

void UGUISLayer::PopScreen()
{
	if (UGUISScreen* TopScreen = GetTopScreen())
	{
		RemoveScreen(TopScreen);
	}
}

void UGUISLayer::ClearScreens()
{
	if (Screens.IsEmpty())
	{
		return;
	}

	// Top to bottom, broadcasting once at the end.
	const TArray<TObjectPtr<UGUISScreen>> ScreensToRemove = Screens;
	for (int32 Index = ScreensToRemove.Num() - 1; Index >= 0; --Index)
	{
		RemoveScreenInternal(ScreensToRemove[Index]);
	}

	BroadcastChanged();
}

// Queries

UGUISScreen* UGUISLayer::GetTopScreen() const
{
	return Screens.IsEmpty() ? nullptr : Screens.Last().Get();
}

TArray<UGUISScreen*> UGUISLayer::GetScreens() const
{
	return TArray<UGUISScreen*>(Screens);
}

// Internals

void UGUISLayer::AddScreenInternal(UGUISScreen* Screen)
{
	Screens.Add(Screen);
	Screen->SetOwningLayer(this);
	AddScreenSlot(Screen);
}

void UGUISLayer::RemoveScreenInternal(UGUISScreen* Screen)
{
	Screen->DeactivateScreen();
	Screens.Remove(Screen);
	RemoveScreenSlot(Screen); // releases the slate widget: NativeDestruct runs here
	Screen->SetOwningLayer(nullptr);
	Screen->NotifyClosed();
}

void UGUISLayer::AddScreenSlot(UGUISScreen* Screen)
{
	if (MyOverlay.IsValid())
	{
		MyOverlay->AddSlot()
		[
			Screen->TakeWidget()
		];
	}
}

void UGUISLayer::RemoveScreenSlot(UGUISScreen* Screen)
{
	if (MyOverlay.IsValid())
	{
		if (const TSharedPtr<SWidget> ScreenWidget = Screen->GetCachedWidget())
		{
			MyOverlay->RemoveSlot(ScreenWidget.ToSharedRef());
		}
	}
}

void UGUISLayer::UpdateScreenStates()
{
	const int32 TopIndex = Screens.Num() - 1;
	auto ShouldBeActive = [this, TopIndex](int32 Index) { return Mode == EGUISLayerMode::Overlay || Index == TopIndex; };

	// Deactivate first so the new top screen activates (and takes focus) last.
	for (int32 Index = 0; Index < Screens.Num(); ++Index)
	{
		if (!ShouldBeActive(Index))
		{
			Screens[Index]->DeactivateScreen();
			Screens[Index]->SetVisibility(ESlateVisibility::Collapsed);
		}
	}

	for (int32 Index = 0; Index < Screens.Num(); ++Index)
	{
		if (ShouldBeActive(Index))
		{
			Screens[Index]->SetVisibility(Screens[Index]->GetActiveVisibility());
			Screens[Index]->ActivateScreen();
		}
	}
}

void UGUISLayer::BroadcastChanged()
{
	LayerChangedEvent.Broadcast(this);
}

// UWidget

TSharedRef<SWidget> UGUISLayer::RebuildWidget()
{
	MyOverlay = SNew(SOverlay);

	if (IsDesignTime())
	{
		MyOverlay->AddSlot()
		.HAlign(HAlign_Center)
		.VAlign(VAlign_Center)
		[
			SNew(STextBlock)
			.Text(FText::Format(LOCTEXT("LayerDesignerLabel", "GUIS Layer: {0}"), FText::FromName(LayerTag.GetTagName())))
		];
	}

	for (UGUISScreen* Screen : Screens)
	{
		AddScreenSlot(Screen);
	}

	return MyOverlay.ToSharedRef();
}

void UGUISLayer::ReleaseSlateResources(bool bReleaseChildren)
{
	Super::ReleaseSlateResources(bReleaseChildren);

	if (bReleaseChildren)
	{
		for (UGUISScreen* Screen : Screens)
		{
			Screen->ReleaseSlateResources(bReleaseChildren);
		}
	}

	MyOverlay.Reset();
}

#if WITH_EDITOR
const FText UGUISLayer::GetPaletteCategory()
{
	return LOCTEXT("PaletteCategory", "GUIS");
}
#endif

#undef LOCTEXT_NAMESPACE
