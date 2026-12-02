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

#include "Widgets/GUISScreen.h"

#include "Containers/Ticker.h"
#include "GameFramework/PlayerController.h"
#include "GUISSettings.h"
#include "GUISSubsystem.h"
#include "Widgets/GUISLayer.h"

UGUISScreen::UGUISScreen(const FObjectInitializer& ObjectInitializer)
	: Super(ObjectInitializer)
{
	// Screens receive focus so key events (back, navigation) reach them.
	SetIsFocusable(true);

	// Screens are containers: styling is done by their controls.
	StyleSource = EGUISStyleSource::None;
}

// Lifecycle

void UGUISScreen::CloseScreen()
{
	if (UGUISLayer* Layer = OwningLayer.Get())
	{
		Layer->RemoveScreen(this);
	}
	else
	{
		RemoveFromParent();
	}
}

bool UGUISScreen::RequestBack()
{
	return bIsActivated && HandleBackAction();
}

bool UGUISScreen::HandleBackAction_Implementation()
{
	if (bIsBackHandler)
	{
		CloseScreen();
		return true;
	}
	return false;
}

void UGUISScreen::ActivateScreen()
{
	if (bIsActivated)
	{
		return;
	}
	bIsActivated = true;

	if (WantsFocus())
	{
		FocusScreen();
	}

	HandleActivated();
	OnActivated.Broadcast(this);
}

void UGUISScreen::DeactivateScreen()
{
	if (!bIsActivated)
	{
		return;
	}
	bIsActivated = false;

	CancelPendingFocus();

	HandleDeactivated();
	OnDeactivated.Broadcast(this);
}

void UGUISScreen::NotifyClosed()
{
	HandleClosed();
	OnClosed.Broadcast(this);
}

// Input

void UGUISScreen::SetInputConfig(EGUISInputMode NewInputMode, bool bNewShowMouseCursor)
{
	InputMode = NewInputMode;
	bShowMouseCursor = bNewShowMouseCursor;

	if (bIsActivated)
	{
		if (UGUISSubsystem* Subsystem = GetGUISSubsystem())
		{
			Subsystem->RefreshInputConfig();
		}
	}
}

// Focus

bool UGUISScreen::WantsFocus() const
{
	return bFocusOnActivation && (InputMode == EGUISInputMode::Menu || InputMode == EGUISInputMode::GameAndMenu);
}

UWidget* UGUISScreen::GetFocusTarget_Implementation() const
{
	if (UWidget* DesiredFocus = GetDesiredFocusWidget())
	{
		return DesiredFocus;
	}
	return const_cast<UGUISScreen*>(this);
}

void UGUISScreen::FocusScreen()
{
	// Newly added widgets are not arranged yet, so the focus path would not resolve this frame.
	// Core ticker instead of the world timer manager so it also runs while the game is paused.
	CancelPendingFocus();

	TWeakObjectPtr<UGUISScreen> WeakThis(this);
	PendingFocusHandle = FTSTicker::GetCoreTicker().AddTicker(FTickerDelegate::CreateLambda([WeakThis](float)
	{
		if (UGUISScreen* Screen = WeakThis.Get())
		{
			Screen->PendingFocusHandle.Reset();
			Screen->ApplyPendingFocus();
		}
		return false; // one shot
	}));
}

void UGUISScreen::ApplyPendingFocus()
{
	if (!bIsActivated)
	{
		return;
	}

	UWidget* Target = GetFocusTarget();
	if (!Target)
	{
		return;
	}

	if (APlayerController* PlayerController = GetOwningPlayer())
	{
		Target->SetUserFocus(PlayerController);
	}
	else
	{
		Target->SetFocus();
	}
}

void UGUISScreen::CancelPendingFocus()
{
	if (PendingFocusHandle.IsValid())
	{
		FTSTicker::GetCoreTicker().RemoveTicker(PendingFocusHandle);
		PendingFocusHandle.Reset();
	}
}

// Communication

void UGUISScreen::ReceiveUIEvent(const FGameplayTag& EventTag, const FInstancedStruct& Payload)
{
	HandleUIEvent(EventTag, Payload);
}

// UUserWidget

FReply UGUISScreen::NativeOnKeyDown(const FGeometry& InGeometry, const FKeyEvent& InKeyEvent)
{
	if (!InKeyEvent.IsRepeat() && UGUISSettings::Get()->BackKeys.Contains(InKeyEvent.GetKey()))
	{
		if (RequestBack())
		{
			return FReply::Handled();
		}
	}

	return Super::NativeOnKeyDown(InGeometry, InKeyEvent);
}

void UGUISScreen::NativeDestruct()
{
	CancelPendingFocus();

	Super::NativeDestruct();
}
