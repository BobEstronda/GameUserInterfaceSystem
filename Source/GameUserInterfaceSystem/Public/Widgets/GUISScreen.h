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

#pragma once

#include "CoreMinimal.h"
#include "Widgets/GUISUserWidget.h"
#include "Containers/Ticker.h"
#include "StructUtils/InstancedStruct.h"
#include "GUISScreen.generated.h"

class UGUISLayer;
class UGUISScreen;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FGUISScreenEvent, UGUISScreen*, Screen);

// A screen/panel pushed into a UGUISLayer (HUD, menu, dialog...).
// The layer drives activation: in a Stack layer only the top screen is active and visible,
// in an Overlay layer every screen is. While active, a screen can request an input mode,
// receives focus and handles the back action.
UCLASS(Abstract)
class GAMEUSERINTERFACESYSTEM_API UGUISScreen : public UGUISUserWidget
{
	GENERATED_BODY()

public:
	UGUISScreen(const FObjectInitializer& ObjectInitializer);

	// Lifecycle

	// Removes this screen from its layer.
	UFUNCTION(BlueprintCallable, Category = "GUIS|Screen")
	void CloseScreen();

	UFUNCTION(BlueprintPure, Category = "GUIS|Screen")
	bool IsActivated() const { return bIsActivated; }

	UFUNCTION(BlueprintPure, Category = "GUIS|Screen")
	UGUISLayer* GetOwningLayer() const { return OwningLayer.Get(); }

	// Runs the back action on this screen. Returns true when it was handled.
	UFUNCTION(BlueprintCallable, Category = "GUIS|Screen")
	bool RequestBack();

	// Input

	UFUNCTION(BlueprintCallable, Category = "GUIS|Screen")
	void SetInputConfig(EGUISInputMode NewInputMode, bool bNewShowMouseCursor);

	UFUNCTION(BlueprintPure, Category = "GUIS|Screen")
	EGUISInputMode GetInputMode() const { return InputMode; }

	UFUNCTION(BlueprintPure, Category = "GUIS|Screen")
	bool ShouldShowMouseCursor() const { return bShowMouseCursor; }

	// Focus

	// Moves user focus to GetFocusTarget() on the next frame (once the slate widgets are arranged).
	UFUNCTION(BlueprintCallable, Category = "GUIS|Screen")
	void FocusScreen();

	// True when this screen takes focus on activation (see bFocusOnActivation).
	UFUNCTION(BlueprintPure, Category = "GUIS|Screen")
	bool WantsFocus() const;

	// Widget that receives focus when the screen activates. Default: the "Desired Focus Widget" set in the designer,
	// or the screen itself.
	UFUNCTION(BlueprintNativeEvent, BlueprintPure, Category = "GUIS|Screen")
	UWidget* GetFocusTarget() const;
	virtual UWidget* GetFocusTarget_Implementation() const;

	// Communication

	// Entry point used by UGUISSubsystem::BroadcastUIEvent.
	void ReceiveUIEvent(const FGameplayTag& EventTag, const FInstancedStruct& Payload);

	ESlateVisibility GetActiveVisibility() const { return ActiveVisibility; }

	// Delegates

	UPROPERTY(BlueprintAssignable, Category = "GUIS|Screen")
	FGUISScreenEvent OnActivated;

	UPROPERTY(BlueprintAssignable, Category = "GUIS|Screen")
	FGUISScreenEvent OnDeactivated;

	// The screen left its layer (closed, popped or cleared).
	UPROPERTY(BlueprintAssignable, Category = "GUIS|Screen")
	FGUISScreenEvent OnClosed;

protected:
	// UUserWidget
	virtual FReply NativeOnKeyDown(const FGeometry& InGeometry, const FKeyEvent& InKeyEvent) override;
	virtual void NativeDestruct() override;

	// Overridable events

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Screen")
	void HandleActivated();
	virtual void HandleActivated_Implementation() {}

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Screen")
	void HandleDeactivated();
	virtual void HandleDeactivated_Implementation() {}

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Screen")
	void HandleClosed();
	virtual void HandleClosed_Implementation() {}

	// Return true when the back action was consumed. Default: closes the screen if bIsBackHandler.
	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Screen")
	bool HandleBackAction();
	virtual bool HandleBackAction_Implementation();

	// Event sent through UGUISSubsystem::BroadcastUIEvent.
	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Screen")
	void HandleUIEvent(FGameplayTag EventTag, const FInstancedStruct& Payload);
	virtual void HandleUIEvent_Implementation(FGameplayTag EventTag, const FInstancedStruct& Payload) {}

	// Properties

	// Input requested while this screen is active. Inherit lets the screens below (or the project default) decide.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Screen|Input")
	EGUISInputMode InputMode = EGUISInputMode::Inherit;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Screen|Input", meta = (EditCondition = "InputMode != EGUISInputMode::Inherit"))
	bool bShowMouseCursor = true;

	// Back keys (project settings) / UGUISSubsystem::HandleBackAction close this screen.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Screen|Input")
	bool bIsBackHandler = true;

	// Screens requesting UI input (Menu / GameAndMenu) take user focus when activated, so keyboard/gamepad
	// navigation and the back keys reach them. HUD screens (Inherit / Game) never steal focus.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Screen|Input", meta = (EditCondition = "InputMode == EGUISInputMode::Menu || InputMode == EGUISInputMode::GameAndMenu"))
	bool bFocusOnActivation = true;

	// Visibility used while active. Collapsed while inactive in a Stack layer.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Screen")
	ESlateVisibility ActiveVisibility = ESlateVisibility::SelfHitTestInvisible;

private:
	friend class UGUISLayer;

	// Called by the owning layer only.
	void SetOwningLayer(UGUISLayer* InLayer) { OwningLayer = InLayer; }
	void ActivateScreen();
	void DeactivateScreen();
	void NotifyClosed();

	void ApplyPendingFocus();
	void CancelPendingFocus();

	TWeakObjectPtr<UGUISLayer> OwningLayer;
	FTSTicker::FDelegateHandle PendingFocusHandle;
	bool bIsActivated = false;
};
