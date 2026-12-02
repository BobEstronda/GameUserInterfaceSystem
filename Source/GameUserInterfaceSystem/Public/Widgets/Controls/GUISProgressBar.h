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
#include "GUISProgressBar.generated.h"

class UProgressBar;
class UTextBlock;
class UGUISProgressBar;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FGUISProgressBarEvent, UGUISProgressBar*, ProgressBar, float, Percent);

// Progress / loading bar with optional label and percent readout.
//
// Required component:  UProgressBar "ProgressBar"
// Optional components: UTextBlock   "LabelText", UTextBlock "ValueText"
UCLASS(Abstract, meta = (DisableNativeTick))
class GAMEUSERINTERFACESYSTEM_API UGUISProgressBar : public UGUISUserWidget
{
	GENERATED_BODY()

public:
	// UGUISUserWidget
	virtual const UClass* GetStyleClass() const override;

	UFUNCTION(BlueprintCallable, Category = "GUIS|ProgressBar")
	void SetLabel(const FText& InLabel);

	UFUNCTION(BlueprintPure, Category = "GUIS|ProgressBar")
	FText GetLabel() const { return Label; }

	// 0..1
	UFUNCTION(BlueprintCallable, Category = "GUIS|ProgressBar")
	void SetPercent(float InPercent);

	UFUNCTION(BlueprintPure, Category = "GUIS|ProgressBar")
	float GetPercent() const { return Percent; }

	// Indeterminate progress (animated marquee).
	UFUNCTION(BlueprintCallable, Category = "GUIS|ProgressBar")
	void SetIsMarquee(bool bInMarquee);

	UFUNCTION(BlueprintPure, Category = "GUIS|ProgressBar")
	UProgressBar* GetProgressBar() const { return ProgressBar; }

	UPROPERTY(BlueprintAssignable, Category = "GUIS|ProgressBar")
	FGUISProgressBarEvent OnPercentChanged;

	// Fired once when the percent reaches 1.
	UPROPERTY(BlueprintAssignable, Category = "GUIS|ProgressBar")
	FGUISProgressBarEvent OnCompleted;

protected:
	// UUserWidget
	virtual void NativePreConstruct() override;

	// UGUISUserWidget
	virtual void ApplyStyle_Implementation(UGUISStyle* Style) override;

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|ProgressBar")
	void HandlePercentChanged(float NewPercent);
	virtual void HandlePercentChanged_Implementation(float NewPercent) {}

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|ProgressBar")
	void HandleCompleted();
	virtual void HandleCompleted_Implementation() {}

	// Text shown in ValueText. Default: "42%".
	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|ProgressBar")
	FText FormatValue(float InPercent) const;
	virtual FText FormatValue_Implementation(float InPercent) const;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "ProgressBar")
	FText Label;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "ProgressBar", meta = (ClampMin = "0", ClampMax = "1"))
	float Percent = 0.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "ProgressBar")
	bool bIsMarquee = false;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidget))
	TObjectPtr<UProgressBar> ProgressBar;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UTextBlock> LabelText;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UTextBlock> ValueText;

private:
	void SyncProgressBar();
};
