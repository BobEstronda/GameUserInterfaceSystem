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
#include "GUISCheckBox.generated.h"

class UCheckBox;
class UTextBlock;
class UGUISCheckBox;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FGUISCheckBoxEvent, UGUISCheckBox*, CheckBox, bool, bIsChecked);

// CheckBox / toggle control.
//
// Required component:  UCheckBox  "CheckBox"
// Optional component:  UTextBlock "LabelText" (place it inside the CheckBox to follow its foreground colors)
UCLASS(Abstract, meta = (DisableNativeTick))
class GAMEUSERINTERFACESYSTEM_API UGUISCheckBox : public UGUISUserWidget
{
	GENERATED_BODY()

public:
	// UGUISUserWidget
	virtual const UClass* GetStyleClass() const override;

	UFUNCTION(BlueprintCallable, Category = "GUIS|CheckBox")
	void SetLabel(const FText& InLabel);

	UFUNCTION(BlueprintPure, Category = "GUIS|CheckBox")
	FText GetLabel() const { return Label; }

	// Changing the state from code only broadcasts when bBroadcast is true.
	UFUNCTION(BlueprintCallable, Category = "GUIS|CheckBox")
	void SetIsChecked(bool bInChecked, bool bBroadcast = false);

	UFUNCTION(BlueprintPure, Category = "GUIS|CheckBox")
	bool IsChecked() const { return bIsChecked; }

	UFUNCTION(BlueprintPure, Category = "GUIS|CheckBox")
	UCheckBox* GetCheckBox() const { return CheckBox; }

	UPROPERTY(BlueprintAssignable, Category = "GUIS|CheckBox")
	FGUISCheckBoxEvent OnCheckStateChanged;

protected:
	// UUserWidget
	virtual void NativeOnInitialized() override;
	virtual void NativePreConstruct() override;

	// UGUISUserWidget
	virtual void ApplyStyle_Implementation(UGUISStyle* Style) override;

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|CheckBox")
	void HandleCheckStateChanged(bool bNewChecked);
	virtual void HandleCheckStateChanged_Implementation(bool bNewChecked) {}

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "CheckBox")
	FText Label;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "CheckBox")
	bool bIsChecked = false;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidget))
	TObjectPtr<UCheckBox> CheckBox;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UTextBlock> LabelText;

private:
	void BroadcastCheckStateChanged();

	UFUNCTION()
	void NativeHandleCheckStateChanged(bool bNewChecked);
};
