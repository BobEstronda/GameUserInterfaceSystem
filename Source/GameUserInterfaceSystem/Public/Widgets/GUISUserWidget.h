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
#include "Blueprint/UserWidget.h"
#include "GameplayTagContainer.h"
#include "GUISTypes.h"
#include "GUISUserWidget.generated.h"

class UGUISStyle;
class UGUISSubsystem;

// Thin root of every GUIS widget (controls, screens, layout).
// Only owns what all of them share: style resolution and access to the UI subsystem.
// No tick, no extra slate widgets: the per-instance cost is a few pointers and one delegate binding while constructed.
//
// Families derive from it and own their components, state and callbacks:
//   UGUISButton, UGUISCheckBox, UGUISSlider, UGUISComboBox, UGUISProgressBar, UGUISScreen, UGUISLayout
UCLASS(Abstract)
class GAMEUSERINTERFACESYSTEM_API UGUISUserWidget : public UUserWidget
{
	GENERATED_BODY()

public:
	// Style

	// Resolves the style again and applies it. Called automatically on construct and when the theme changes.
	UFUNCTION(BlueprintCallable, Category = "GUIS|Style")
	void RefreshStyle();

	UFUNCTION(BlueprintCallable, Category = "GUIS|Style")
	void SetStyleSource(EGUISStyleSource NewSource);

	// Picks a tagged variant from the theme (switches StyleSource to Theme).
	UFUNCTION(BlueprintCallable, Category = "GUIS|Style")
	void SetStyleTag(FGameplayTag NewStyleTag);

	// Uses this asset directly (switches StyleSource to Asset).
	UFUNCTION(BlueprintCallable, Category = "GUIS|Style")
	void SetStyleAsset(UGUISStyle* NewStyleAsset);

	UFUNCTION(BlueprintPure, Category = "GUIS|Style")
	EGUISStyleSource GetStyleSource() const { return StyleSource; }

	UFUNCTION(BlueprintPure, Category = "GUIS|Style")
	FGameplayTag GetStyleTag() const { return StyleTag; }

	// Last style applied to this widget (null if none matched or StyleSource is None).
	UFUNCTION(BlueprintPure, Category = "GUIS|Style")
	UGUISStyle* GetAppliedStyle() const { return AppliedStyle; }

	// Style asset class this widget understands. Null means the widget is not styleable.
	virtual const UClass* GetStyleClass() const { return nullptr; }

	// Subsystem

	UFUNCTION(BlueprintPure, Category = "GUIS")
	UGUISSubsystem* GetGUISSubsystem() const;

protected:
	// UUserWidget
	virtual void NativePreConstruct() override;
	virtual void NativeConstruct() override;
	virtual void NativeDestruct() override;

	// Applies a resolved style. The style is guaranteed to be of GetStyleClass().
	// Override in C++ (ApplyStyle_Implementation) or in Blueprint; call the parent to keep the default behavior.
	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Style")
	void ApplyStyle(UGUISStyle* Style);
	virtual void ApplyStyle_Implementation(UGUISStyle* Style) {}

	// Re-applies the current style (cheap, no lookup). Used by controls when their visual state changes.
	void ReapplyCurrentStyle();

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Style")
	EGUISStyleSource StyleSource = EGUISStyleSource::Theme;

	// Variant/exception looked up in the theme before the class default.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Style", meta = (Categories = "UI.Style", EditCondition = "StyleSource == EGUISStyleSource::Theme", EditConditionHides))
	FGameplayTag StyleTag;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Style", meta = (EditCondition = "StyleSource == EGUISStyleSource::Asset", EditConditionHides))
	TObjectPtr<UGUISStyle> StyleAsset;

private:
	UGUISStyle* ResolveStyle() const;
	void HandleStylesChanged();

	UPROPERTY(Transient)
	TObjectPtr<UGUISStyle> AppliedStyle;

	FDelegateHandle StylesChangedHandle;
};
