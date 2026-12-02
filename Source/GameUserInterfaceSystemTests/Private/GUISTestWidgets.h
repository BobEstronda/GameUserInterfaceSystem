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
#include "GameplayTagContainer.h"
#include "StructUtils/InstancedStruct.h"
#include "Widgets/Controls/GUISButton.h"
#include "Widgets/Controls/GUISCheckBox.h"
#include "Widgets/Controls/GUISComboBox.h"
#include "Widgets/Controls/GUISSlider.h"
#include "Widgets/GUISLayer.h"
#include "Widgets/GUISLayout.h"
#include "Widgets/GUISScreen.h"
#include "GUISTestWidgets.generated.h"

class UButton;
class UCheckBox;
class UComboBoxString;
class USlider;
class UTextBlock;

namespace GUISTestTags
{
	// Registered at module startup with UGameplayTagsManager::AddNativeGameplayTag: FNativeGameplayTag
	// is only allowed in Runtime modules and this one is Editor-only.
	extern FGameplayTag Style_Primary;
	extern FGameplayTag Style_PrimaryLarge;
	extern FGameplayTag Event_Test;

	void Register();
}

// Test widgets build their own widget tree in C++ (no Blueprint assets needed),
// exactly like a Blueprint child would through BindWidget.

UCLASS(NotBlueprintable, HideDropdown)
class UGUISTestButton : public UGUISButton
{
	GENERATED_BODY()

public:
	UButton* GetButtonWidget() const { return Button; }
	UTextBlock* GetLabelWidget() const { return LabelText; }

	int32 NumHandleClicked = 0;

protected:
	virtual void NativeOnInitialized() override;
	virtual void HandleClicked_Implementation() override { ++NumHandleClicked; }
};

UCLASS(NotBlueprintable, HideDropdown)
class UGUISTestButtonDerived : public UGUISTestButton
{
	GENERATED_BODY()
};

UCLASS(NotBlueprintable, HideDropdown)
class UGUISTestCheckBox : public UGUISCheckBox
{
	GENERATED_BODY()

public:
	UCheckBox* GetCheckBoxWidget() const { return CheckBox; }

protected:
	virtual void NativeOnInitialized() override;
};

UCLASS(NotBlueprintable, HideDropdown)
class UGUISTestSlider : public UGUISSlider
{
	GENERATED_BODY()

public:
	USlider* GetSliderWidget() const { return Slider; }
	UTextBlock* GetValueWidget() const { return ValueText; }

protected:
	virtual void NativeOnInitialized() override;
};

UCLASS(NotBlueprintable, HideDropdown)
class UGUISTestComboBox : public UGUISComboBox
{
	GENERATED_BODY()

public:
	UComboBoxString* GetComboWidget() const { return ComboBox; }

protected:
	virtual void NativeOnInitialized() override;
};

UCLASS(NotBlueprintable, HideDropdown)
class UGUISTestScreen : public UGUISScreen
{
	GENERATED_BODY()

public:
	UGUISTestScreen(const FObjectInitializer& ObjectInitializer);

	void SetBackHandler(bool bInBackHandler) { bIsBackHandler = bInBackHandler; }

	int32 NumActivated = 0;
	int32 NumDeactivated = 0;
	int32 NumClosed = 0;
	int32 NumUIEvents = 0;
	FVector LastPayload = FVector::ZeroVector;

protected:
	virtual void NativeOnInitialized() override;
	virtual void HandleActivated_Implementation() override { ++NumActivated; }
	virtual void HandleDeactivated_Implementation() override { ++NumDeactivated; }
	virtual void HandleClosed_Implementation() override { ++NumClosed; }
	virtual void HandleUIEvent_Implementation(FGameplayTag EventTag, const FInstancedStruct& Payload) override;
};

// HUD-like screen: requests no input.
UCLASS(NotBlueprintable, HideDropdown)
class UGUISTestHudScreen : public UGUISTestScreen
{
	GENERATED_BODY()

public:
	UGUISTestHudScreen(const FObjectInitializer& ObjectInitializer);
};

UCLASS(NotBlueprintable, HideDropdown)
class UGUISTestLayer : public UGUISLayer
{
	GENERATED_BODY()

public:
	void Configure(const FGameplayTag& InTag, EGUISLayerMode InMode) { LayerTag = InTag; Mode = InMode; }
};

// Overlay root with Game (overlay), Menu (stack) and Modal (stack) layers.
UCLASS(NotBlueprintable, HideDropdown)
class UGUISTestLayout : public UGUISLayout
{
	GENERATED_BODY()

protected:
	virtual void NativeOnInitialized() override;
};

// Counts delegate broadcasts.
UCLASS()
class UGUISTestListener : public UObject
{
	GENERATED_BODY()

public:
	int32 NumClicked = 0;
	int32 NumSelectionChanged = 0;
	int32 NumValueChanged = 0;
	int32 NumCaptureBegin = 0;
	int32 NumCaptureEnd = 0;
	int32 NumComboChanged = 0;
	int32 NumCheckChanged = 0;
	int32 NumUIEvents = 0;
	int32 NumScreenClosed = 0;

	UFUNCTION() void OnButtonClicked(UGUISButton* InButton) { ++NumClicked; }
	UFUNCTION() void OnButtonSelection(UGUISButton* InButton, bool bSelected) { ++NumSelectionChanged; }
	UFUNCTION() void OnSliderValue(UGUISSlider* InSlider, float Value) { ++NumValueChanged; }
	UFUNCTION() void OnSliderCaptureBegin(UGUISSlider* InSlider) { ++NumCaptureBegin; }
	UFUNCTION() void OnSliderCaptureEnd(UGUISSlider* InSlider, float Value) { ++NumCaptureEnd; }
	UFUNCTION() void OnComboChanged(UGUISComboBox* InCombo, int32 Index, const FString& Option) { ++NumComboChanged; }
	UFUNCTION() void OnCheckChanged(UGUISCheckBox* InCheckBox, bool bChecked) { ++NumCheckChanged; }
	UFUNCTION() void OnUIEvent(FGameplayTag EventTag, const FInstancedStruct& Payload) { ++NumUIEvents; }
	UFUNCTION() void OnScreenClosed(UGUISScreen* Screen) { ++NumScreenClosed; }
};
