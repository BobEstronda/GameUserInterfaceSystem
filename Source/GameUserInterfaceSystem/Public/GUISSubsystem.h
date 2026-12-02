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
#include "Subsystems/LocalPlayerSubsystem.h"
#include "GameplayTagContainer.h"
#include "StructUtils/InstancedStruct.h"
#include "GUISTypes.h"
#include "GUISSubsystem.generated.h"

class APlayerController;
class UGUISLayer;
class UGUISLayout;
class UGUISScreen;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FGUISOnUIEvent, FGameplayTag, EventTag, const FInstancedStruct&, Payload);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FGUISOnLayoutEvent, UGUISLayout*, Layout);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FGUISOnScreenEvent, UGUISScreen*, Screen);

// Per local player UI manager: owns the layout, shows/hides screens by layer, keeps the player's
// input mode in sync with the active screens and routes UI events to them.
UCLASS()
class GAMEUSERINTERFACESYSTEM_API UGUISSubsystem : public ULocalPlayerSubsystem
{
	GENERATED_BODY()

public:
	// Helper for C++: subsystem of the player owning this controller.
	static UGUISSubsystem* Get(const APlayerController* PlayerController);

	// ULocalPlayerSubsystem
	virtual void Deinitialize() override;
	virtual void PlayerControllerChanged(APlayerController* NewPlayerController) override;

	// Layout

	// Creates the layout (null class = project settings LayoutClass) and adds it to the player's screen.
	UFUNCTION(BlueprintCallable, Category = "GUIS")
	UGUISLayout* CreateLayout(TSubclassOf<UGUISLayout> LayoutClass);

	UFUNCTION(BlueprintCallable, Category = "GUIS")
	void DestroyLayout();

	UFUNCTION(BlueprintPure, Category = "GUIS")
	UGUISLayout* GetLayout() const { return Layout; }

	UFUNCTION(BlueprintPure, Category = "GUIS")
	UGUISLayer* GetLayer(FGameplayTag LayerTag) const;

	// Screens

	UFUNCTION(BlueprintCallable, Category = "GUIS", meta = (DeterminesOutputType = "ScreenClass"))
	UGUISScreen* PushScreen(UPARAM(meta = (Categories = "UI.Layer")) FGameplayTag LayerTag, TSubclassOf<UGUISScreen> ScreenClass);

	template <typename TScreen>
	TScreen* PushScreen(const FGameplayTag& LayerTag, TSubclassOf<TScreen> ScreenClass = TScreen::StaticClass())
	{
		return Cast<TScreen>(PushScreen(LayerTag, TSubclassOf<UGUISScreen>(ScreenClass)));
	}

	UFUNCTION(BlueprintCallable, Category = "GUIS")
	bool RemoveScreen(UGUISScreen* Screen);

	UFUNCTION(BlueprintCallable, Category = "GUIS")
	void PopScreen(UPARAM(meta = (Categories = "UI.Layer")) FGameplayTag LayerTag);

	UFUNCTION(BlueprintCallable, Category = "GUIS")
	void ClearLayer(UPARAM(meta = (Categories = "UI.Layer")) FGameplayTag LayerTag);

	UFUNCTION(BlueprintPure, Category = "GUIS")
	UGUISScreen* GetTopScreen(UPARAM(meta = (Categories = "UI.Layer")) FGameplayTag LayerTag) const;

	// Top screen of the highest non-empty layer.
	UFUNCTION(BlueprintPure, Category = "GUIS")
	UGUISScreen* GetTopmostScreen() const;

	// First screen of this class in any layer (top layers first).
	UFUNCTION(BlueprintPure, Category = "GUIS", meta = (DeterminesOutputType = "ScreenClass"))
	UGUISScreen* FindScreen(TSubclassOf<UGUISScreen> ScreenClass) const;

	// Sends the back action to the highest active screen that handles it. Bind this to your back input action.
	UFUNCTION(BlueprintCallable, Category = "GUIS")
	bool HandleBackAction();

	// Input

	// Re-evaluates the input mode/cursor from the active screens. Called automatically when layers change.
	UFUNCTION(BlueprintCallable, Category = "GUIS")
	void RefreshInputConfig();

	// Communication

	// Delivers an event to every screen (HandleUIEvent) and to OnUIEvent listeners.
	UFUNCTION(BlueprintCallable, Category = "GUIS", meta = (AutoCreateRefTerm = "Payload"))
	void BroadcastUIEvent(UPARAM(meta = (Categories = "UI.Event")) FGameplayTag EventTag, const FInstancedStruct& Payload);

	// Delegates

	UPROPERTY(BlueprintAssignable, Category = "GUIS")
	FGUISOnUIEvent OnUIEvent;

	UPROPERTY(BlueprintAssignable, Category = "GUIS")
	FGUISOnLayoutEvent OnLayoutCreated;

	// The top screen of the highest non-empty layer changed (can be null).
	UPROPERTY(BlueprintAssignable, Category = "GUIS")
	FGUISOnScreenEvent OnTopmostScreenChanged;

private:
	APlayerController* GetPlayerController() const;
	void HandleLayoutChanged();
	void ApplyInputMode(EGUISInputMode Mode, bool bShowCursor);

	UPROPERTY(Transient)
	TObjectPtr<UGUISLayout> Layout;

	TWeakObjectPtr<UGUISScreen> TopmostScreen;

	// Last applied input config, so unrelated layer changes (HUD) do not re-apply it and steal focus.
	TWeakObjectPtr<UGUISScreen> InputOwner;
	EGUISInputMode AppliedInputMode = EGUISInputMode::Inherit;
	bool bAppliedShowCursor = false;
};
