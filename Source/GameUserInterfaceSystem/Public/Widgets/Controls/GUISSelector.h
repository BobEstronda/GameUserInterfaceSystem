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
#include "GUISSelector.generated.h"

class UBorder;
class UButton;
class UImage;
class UTextBlock;
class UGUISSelector;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FGUISSelectorEvent, UGUISSelector*, Selector, int32, SelectedIndex);

// "< Option >" carousel: steps through a list of options with previous/next buttons and shows "2/7".
//
// Required components: UButton "PreviousButton", UButton "NextButton"
// Optional components: UTextBlock "ValueText", UTextBlock "PositionText", UBorder "PositionBorder",
//                      UImage "PreviousIcon", UImage "NextIcon"
UCLASS(Abstract, meta = (DisableNativeTick))
class GAMEUSERINTERFACESYSTEM_API UGUISSelector : public UGUISUserWidget
{
	GENERATED_BODY()

public:
	// UGUISUserWidget
	virtual const UClass* GetStyleClass() const override;

	// Replaces the options. The selection is clamped to the new range (code change: no broadcast).
	UFUNCTION(BlueprintCallable, Category = "GUIS|Selector")
	void SetOptions(const TArray<FText>& InOptions, int32 InSelectedIndex = 0);

	UFUNCTION(BlueprintPure, Category = "GUIS|Selector")
	const TArray<FText>& GetOptions() const { return Options; }

	UFUNCTION(BlueprintPure, Category = "GUIS|Selector")
	int32 GetNumOptions() const { return Options.Num(); }

	// INDEX_NONE when there are no options.
	UFUNCTION(BlueprintCallable, Category = "GUIS|Selector")
	void SetSelectedIndex(int32 InIndex, bool bBroadcast = false);

	UFUNCTION(BlueprintPure, Category = "GUIS|Selector")
	int32 GetSelectedIndex() const { return SelectedIndex; }

	UFUNCTION(BlueprintPure, Category = "GUIS|Selector")
	FText GetSelectedOption() const;

	// Same as the arrow buttons (wraps when bWrap). Broadcast like a user change.
	UFUNCTION(BlueprintCallable, Category = "GUIS|Selector")
	void SelectNext();

	UFUNCTION(BlueprintCallable, Category = "GUIS|Selector")
	void SelectPrevious();

	UPROPERTY(BlueprintAssignable, Category = "GUIS|Selector")
	FGUISSelectorEvent OnSelectionChanged;

protected:
	// UUserWidget
	virtual void NativeOnInitialized() override;
	virtual void NativePreConstruct() override;

	// UGUISUserWidget
	virtual void ApplyStyle_Implementation(UGUISStyle* Style) override;

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Selector")
	void HandleSelectionChanged(int32 NewIndex);
	virtual void HandleSelectionChanged_Implementation(int32 NewIndex) {}

	// Text of PositionText. Default: PositionFormat with {Index} (1-based) and {Count}.
	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Selector")
	FText FormatPosition(int32 InIndex, int32 InCount) const;
	virtual FText FormatPosition_Implementation(int32 InIndex, int32 InCount) const;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Selector")
	TArray<FText> Options;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Selector")
	int32 SelectedIndex = 0;

	// Next after the last option goes back to the first (and the other way around).
	// Without wrap the arrows are disabled at the ends.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Selector")
	bool bWrap = true;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Selector")
	FText PositionFormat = NSLOCTEXT("GUIS", "SelectorPositionFormat", "{Index}/{Count}");

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidget))
	TObjectPtr<UButton> PreviousButton;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidget))
	TObjectPtr<UButton> NextButton;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UTextBlock> ValueText;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UTextBlock> PositionText;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UBorder> PositionBorder;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UImage> PreviousIcon;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UImage> NextIcon;

private:
	void Step(int32 Delta);
	void SyncComponents();

	UFUNCTION()
	void NativeHandlePreviousClicked();

	UFUNCTION()
	void NativeHandleNextClicked();
};
