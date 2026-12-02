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
#include "GUISSlider.generated.h"

class USlider;
class UTextBlock;
class UGUISSlider;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FGUISSliderValueEvent, UGUISSlider*, Slider, float, Value);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FGUISSliderEvent, UGUISSlider*, Slider);

// Slider control with optional label and value readout.
//
// Required component:  USlider    "Slider"
// Optional components: UTextBlock "LabelText", UTextBlock "ValueText"
UCLASS(Abstract, meta = (DisableNativeTick))
class GAMEUSERINTERFACESYSTEM_API UGUISSlider : public UGUISUserWidget
{
	GENERATED_BODY()

public:
	// UGUISUserWidget
	virtual const UClass* GetStyleClass() const override;

	UFUNCTION(BlueprintCallable, Category = "GUIS|Slider")
	void SetLabel(const FText& InLabel);

	UFUNCTION(BlueprintPure, Category = "GUIS|Slider")
	FText GetLabel() const { return Label; }

	// Clamped to [MinValue, MaxValue]. Changing the value from code only broadcasts when bBroadcast is true.
	UFUNCTION(BlueprintCallable, Category = "GUIS|Slider")
	void SetValue(float InValue, bool bBroadcast = false);

	UFUNCTION(BlueprintPure, Category = "GUIS|Slider")
	float GetValue() const { return Value; }

	// Value mapped to 0..1.
	UFUNCTION(BlueprintPure, Category = "GUIS|Slider")
	float GetNormalizedValue() const;

	UFUNCTION(BlueprintCallable, Category = "GUIS|Slider")
	void SetRange(float InMinValue, float InMaxValue);

	UFUNCTION(BlueprintCallable, Category = "GUIS|Slider")
	void SetStepSize(float InStepSize);

	UFUNCTION(BlueprintPure, Category = "GUIS|Slider")
	USlider* GetSlider() const { return Slider; }

	UPROPERTY(BlueprintAssignable, Category = "GUIS|Slider")
	FGUISSliderValueEvent OnValueChanged;

	// Mouse or gamepad capture started (drag begin).
	UPROPERTY(BlueprintAssignable, Category = "GUIS|Slider")
	FGUISSliderEvent OnCaptureBegin;

	// Mouse or gamepad capture ended (drag end). Good place to commit a setting.
	UPROPERTY(BlueprintAssignable, Category = "GUIS|Slider")
	FGUISSliderValueEvent OnCaptureEnd;

protected:
	// UUserWidget
	virtual void NativeOnInitialized() override;
	virtual void NativePreConstruct() override;

	// UGUISUserWidget
	virtual void ApplyStyle_Implementation(UGUISStyle* Style) override;

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Slider")
	void HandleValueChanged(float NewValue);
	virtual void HandleValueChanged_Implementation(float NewValue) {}

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Slider")
	void HandleCaptureBegin();
	virtual void HandleCaptureBegin_Implementation() {}

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Slider")
	void HandleCaptureEnd(float FinalValue);
	virtual void HandleCaptureEnd_Implementation(float FinalValue) {}

	// Text shown in ValueText. Override to show units, percentages, named steps...
	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Slider")
	FText FormatValue(float InValue) const;
	virtual FText FormatValue_Implementation(float InValue) const;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slider")
	FText Label;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slider")
	float Value = 0.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slider")
	float MinValue = 0.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slider")
	float MaxValue = 1.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slider", meta = (ClampMin = "0"))
	float StepSize = 0.01f;

	// Used by the default FormatValue.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slider|Value Text", meta = (ClampMin = "0", ClampMax = "6"))
	int32 FractionalDigits = 2;

	// Used by the default FormatValue: shows the normalized value as 0-100%.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Slider|Value Text")
	bool bDisplayAsPercent = false;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidget))
	TObjectPtr<USlider> Slider;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UTextBlock> LabelText;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UTextBlock> ValueText;

private:
	void SyncSlider();
	void SyncValueText();

	UFUNCTION()
	void NativeHandleValueChanged(float NewValue);

	UFUNCTION()
	void NativeHandleCaptureBegin();

	UFUNCTION()
	void NativeHandleCaptureEnd();

	bool bIsCaptured = false;

	// Set while values are pushed to the USlider from code (it would echo them back as user changes).
	bool bSyncingSlider = false;
};
