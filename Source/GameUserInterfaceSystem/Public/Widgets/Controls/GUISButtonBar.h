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
#include "GUISButtonBar.generated.h"

class UGUISButton;
class UGUISButtonBar;

// How the buttons of a bar share their selected state.
UENUM(BlueprintType)
enum class EGUISSelectionMode : uint8
{
	// Plain buttons: only clicks are reported (toolbars of actions).
	None,

	// Radio group: exactly one button selected (tabs, day/night, segmented controls).
	Single,

	// At most one selected; clicking the selected one clears the selection (tools that toggle off).
	SingleOptional,

	// Every button toggles on its own (filters).
	Multiple
};

DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FGUISButtonBarClickEvent, UGUISButtonBar*, Bar, UGUISButton*, Button, int32, Index);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_FourParams(FGUISButtonBarSelectionEvent, UGUISButtonBar*, Bar, UGUISButton*, Button, int32, Index, bool, bIsSelected);

// Groups the UGUISButtons placed anywhere in its own widget tree (toolbar, segmented control, tab strip).
// Buttons are ordered as they appear in the hierarchy; nothing to register by hand.
UCLASS(Abstract, meta = (DisableNativeTick))
class GAMEUSERINTERFACESYSTEM_API UGUISButtonBar : public UGUISUserWidget
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintPure, Category = "GUIS|ButtonBar")
	TArray<UGUISButton*> GetButtons() const { return ObjectPtrDecay(Buttons); }

	UFUNCTION(BlueprintPure, Category = "GUIS|ButtonBar")
	UGUISButton* GetButton(int32 Index) const { return Buttons.IsValidIndex(Index) ? Buttons[Index] : nullptr; }

	UFUNCTION(BlueprintPure, Category = "GUIS|ButtonBar")
	int32 GetButtonIndex(const UGUISButton* Button) const;

	// Selects (or, with bSelected = false, clears) one button following SelectionMode.
	UFUNCTION(BlueprintCallable, Category = "GUIS|ButtonBar")
	void SetButtonSelected(int32 Index, bool bSelected = true, bool bBroadcast = false);

	// First selected button, INDEX_NONE if none.
	UFUNCTION(BlueprintPure, Category = "GUIS|ButtonBar")
	int32 GetSelectedIndex() const;

	UFUNCTION(BlueprintCallable, Category = "GUIS|ButtonBar")
	void ClearSelection(bool bBroadcast = false);

	UFUNCTION(BlueprintPure, Category = "GUIS|ButtonBar")
	EGUISSelectionMode GetSelectionMode() const { return SelectionMode; }

	UPROPERTY(BlueprintAssignable, Category = "GUIS|ButtonBar")
	FGUISButtonBarClickEvent OnButtonClicked;

	UPROPERTY(BlueprintAssignable, Category = "GUIS|ButtonBar")
	FGUISButtonBarSelectionEvent OnSelectionChanged;

protected:
	// UUserWidget
	virtual void NativeOnInitialized() override;
	virtual void NativePreConstruct() override;

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|ButtonBar")
	void HandleButtonClicked(UGUISButton* Button, int32 Index);
	virtual void HandleButtonClicked_Implementation(UGUISButton* Button, int32 Index) {}

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|ButtonBar")
	void HandleSelectionChanged(UGUISButton* Button, int32 Index, bool bIsSelected);
	virtual void HandleSelectionChanged_Implementation(UGUISButton* Button, int32 Index, bool bIsSelected) {}

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "ButtonBar")
	EGUISSelectionMode SelectionMode = EGUISSelectionMode::Single;

	// Button selected when the bar is constructed (Single mode falls back to the first one).
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "ButtonBar", meta = (EditCondition = "SelectionMode != EGUISSelectionMode::None"))
	int32 InitialSelectedIndex = 0;

private:
	void GatherButtons();
	void ConfigureButtons();
	void Notify(UGUISButton* Button, bool bSelected);

	UFUNCTION()
	void NativeHandleButtonClicked(UGUISButton* Button);

	UFUNCTION()
	void NativeHandleButtonSelectionChanged(UGUISButton* Button, bool bIsSelected);

	UPROPERTY(Transient)
	TArray<TObjectPtr<UGUISButton>> Buttons;

	// Set while the bar itself changes button states (the buttons would report them back).
	bool bUpdatingButtons = false;
};
