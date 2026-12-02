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
#include "Styling/SlateBrush.h"
#include "GUISButton.generated.h"

class UButton;
class UImage;
class UTextBlock;
class UGUISButton;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FGUISButtonEvent, UGUISButton*, Button);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FGUISButtonSelectionEvent, UGUISButton*, Button, bool, bIsSelected);

// Button control. The Blueprint child designs the visuals; this class binds to its components,
// keeps the state (label, icon, selection) and exposes the callbacks.
//
// Required component:  UButton    "Button"
// Optional components: UTextBlock "LabelText", UImage "IconImage"
//
// Every interaction has two hooks, called in this order:
//   1. Handle<Event>  - BlueprintNativeEvent, override in C++ (_Implementation) or Blueprint
//   2. On<Event>      - multicast delegate for external listeners
UCLASS(Abstract, meta = (DisableNativeTick))
class GAMEUSERINTERFACESYSTEM_API UGUISButton : public UGUISUserWidget
{
	GENERATED_BODY()

public:
	// UGUISUserWidget
	virtual const UClass* GetStyleClass() const override;

	// Label

	UFUNCTION(BlueprintCallable, Category = "GUIS|Button")
	void SetLabel(const FText& InLabel);

	UFUNCTION(BlueprintPure, Category = "GUIS|Button")
	FText GetLabel() const { return Label; }

	// Icon

	UFUNCTION(BlueprintCallable, Category = "GUIS|Button")
	void SetIcon(const FSlateBrush& InIcon);

	// Selection (toggle buttons, tabs, radio groups)

	UFUNCTION(BlueprintCallable, Category = "GUIS|Button")
	void SetIsToggleable(bool bInToggleable);

	UFUNCTION(BlueprintPure, Category = "GUIS|Button")
	bool IsToggleable() const { return bIsToggleable; }

	// Off for radio groups: clicking the selected button keeps it selected.
	UFUNCTION(BlueprintCallable, Category = "GUIS|Button")
	void SetAllowDeselectOnClick(bool bInAllow) { bAllowDeselectOnClick = bInAllow; }

	UFUNCTION(BlueprintCallable, Category = "GUIS|Button")
	void SetIsSelected(bool bInSelected, bool bBroadcast = true);

	UFUNCTION(BlueprintPure, Category = "GUIS|Button")
	bool IsSelected() const { return bIsSelected; }

	UFUNCTION(BlueprintPure, Category = "GUIS|Button")
	bool IsButtonHovered() const;

	UFUNCTION(BlueprintPure, Category = "GUIS|Button")
	bool IsButtonPressed() const;

	// Components

	UFUNCTION(BlueprintPure, Category = "GUIS|Button")
	UButton* GetButton() const { return Button; }

	// Delegates

	UPROPERTY(BlueprintAssignable, Category = "GUIS|Button")
	FGUISButtonEvent OnClicked;

	UPROPERTY(BlueprintAssignable, Category = "GUIS|Button")
	FGUISButtonEvent OnPressed;

	UPROPERTY(BlueprintAssignable, Category = "GUIS|Button")
	FGUISButtonEvent OnReleased;

	UPROPERTY(BlueprintAssignable, Category = "GUIS|Button")
	FGUISButtonEvent OnHovered;

	UPROPERTY(BlueprintAssignable, Category = "GUIS|Button")
	FGUISButtonEvent OnUnhovered;

	UPROPERTY(BlueprintAssignable, Category = "GUIS|Button")
	FGUISButtonSelectionEvent OnSelectionChanged;

protected:
	// UUserWidget
	virtual void NativeOnInitialized() override;
	virtual void NativePreConstruct() override;

	// UGUISUserWidget
	virtual void ApplyStyle_Implementation(UGUISStyle* Style) override;

	// Overridable events

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Button")
	void HandleClicked();
	virtual void HandleClicked_Implementation() {}

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Button")
	void HandlePressed();
	virtual void HandlePressed_Implementation() {}

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Button")
	void HandleReleased();
	virtual void HandleReleased_Implementation() {}

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Button")
	void HandleHovered();
	virtual void HandleHovered_Implementation() {}

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Button")
	void HandleUnhovered();
	virtual void HandleUnhovered_Implementation() {}

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Button")
	void HandleSelectionChanged(bool bNewSelected);
	virtual void HandleSelectionChanged_Implementation(bool bNewSelected) {}

	// Properties

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Button")
	FText Label;

	// Applied to IconImage when it has a resource; otherwise the icon is collapsed.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Button")
	FSlateBrush Icon;

	// Clicking flips the selected state.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Button")
	bool bIsToggleable = false;

	// Clicking a selected toggle button deselects it (off for tabs/radio groups).
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Button", meta = (EditCondition = "bIsToggleable"))
	bool bAllowDeselectOnClick = true;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Button", meta = (EditCondition = "bIsToggleable"))
	bool bIsSelected = false;

	// Components

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidget))
	TObjectPtr<UButton> Button;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UTextBlock> LabelText;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UImage> IconImage;

private:
	void SyncLabel();
	void SyncIcon();

	UFUNCTION()
	void NativeHandleClicked();

	UFUNCTION()
	void NativeHandlePressed();

	UFUNCTION()
	void NativeHandleReleased();

	UFUNCTION()
	void NativeHandleHovered();

	UFUNCTION()
	void NativeHandleUnhovered();
};
