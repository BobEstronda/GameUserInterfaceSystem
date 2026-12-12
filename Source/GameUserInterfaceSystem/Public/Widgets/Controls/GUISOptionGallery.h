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
#include "GUISOptionGallery.generated.h"

class UImage;
class UPanelWidget;
class UGUISButton;
class UGUISOptionGallery;

// One option of a gallery (a material, a finish, a variant...).
USTRUCT(BlueprintType)
struct GAMEUSERINTERFACESYSTEM_API FGUISGalleryOption
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Option")
	FName Id;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Option")
	FText DisplayName;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Option", meta = (MultiLine = "true"))
	FText Description;

	// Big picture shown in PreviewImage.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Option")
	FSlateBrush Image;

	// Picture of the thumbnail button. Without a resource, Image is used.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Option")
	FSlateBrush Thumbnail;
};

DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FGUISGallerySelectionEvent, UGUISOptionGallery*, Gallery, int32, SelectedIndex, FName, OptionId);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FGUISGalleryEvent, UGUISOptionGallery*, Gallery);

// Picks one option out of a few with a big preview, previous/next arrows and a row of thumbnails
// (quick material preview, skin or variant picker). Every change (arrow, thumbnail) is a selection: there is no
// "apply" step. RevertSelection goes back to the option selected when the options were set (close = cancel).
//
// Thumbnails are ThumbnailButtonClass instances created inside ThumbnailPanel: the button style draws the selected
// look, its icon shows the thumbnail. Text components can be UTextBlocks or GUIS labels.
//
// Optional components: UImage "PreviewImage", UPanelWidget "ThumbnailPanel",
//                      UGUISButton "PreviousButton", "NextButton", "CloseButton", "DetailsButton",
//                      UWidget "TitleText", "OptionNameText", "OptionDescriptionText", "StatusText"
UCLASS(Abstract, meta = (DisableNativeTick))
class GAMEUSERINTERFACESYSTEM_API UGUISOptionGallery : public UGUISUserWidget
{
	GENERATED_BODY()

public:
	// Options

	// Replaces the options and selects InSelectedIndex (code change: no broadcast). It becomes the initial option
	// that RevertSelection returns to. INDEX_NONE = nothing chosen yet (the first option is shown, none is marked,
	// and choosing any option, the first included, broadcasts OnSelectionChanged).
	UFUNCTION(BlueprintCallable, Category = "GUIS|OptionGallery")
	void SetOptions(const TArray<FGUISGalleryOption>& InOptions, int32 InSelectedIndex = 0);

	UFUNCTION(BlueprintPure, Category = "GUIS|OptionGallery")
	const TArray<FGUISGalleryOption>& GetOptions() const { return Options; }

	UFUNCTION(BlueprintPure, Category = "GUIS|OptionGallery")
	int32 GetNumOptions() const { return Options.Num(); }

	// Selection

	UFUNCTION(BlueprintCallable, Category = "GUIS|OptionGallery")
	void SetSelectedIndex(int32 InIndex, bool bBroadcast = false);

	// INDEX_NONE when there are no options.
	UFUNCTION(BlueprintPure, Category = "GUIS|OptionGallery")
	int32 GetSelectedIndex() const { return Options.IsValidIndex(SelectedIndex) ? SelectedIndex : INDEX_NONE; }

	// Option on the preview: the selected one, else the first.
	int32 GetShownIndex() const { return Options.IsValidIndex(SelectedIndex) ? SelectedIndex : (Options.IsEmpty() ? INDEX_NONE : 0); }

	// NAME_None when there are no options.
	UFUNCTION(BlueprintPure, Category = "GUIS|OptionGallery")
	FName GetSelectedOptionId() const;

	UFUNCTION(BlueprintCallable, Category = "GUIS|OptionGallery")
	bool GetSelectedOption(FGUISGalleryOption& OutOption) const;

	// Same as the arrow buttons (wraps when bWrap). Broadcast like a user change.
	UFUNCTION(BlueprintCallable, Category = "GUIS|OptionGallery")
	void SelectNext();

	UFUNCTION(BlueprintCallable, Category = "GUIS|OptionGallery")
	void SelectPrevious();

	// Back to the option selected by the last SetOptions (or the designer value).
	UFUNCTION(BlueprintCallable, Category = "GUIS|OptionGallery")
	void RevertSelection(bool bBroadcast = true);

	UFUNCTION(BlueprintPure, Category = "GUIS|OptionGallery")
	int32 GetInitialIndex() const { return InitialIndex; }

	// Texts

	UFUNCTION(BlueprintCallable, Category = "GUIS|OptionGallery")
	void SetTitle(const FText& InTitle);

	// Line under the thumbnails ("Applying...", "Applied · + $ 120"...).
	UFUNCTION(BlueprintCallable, Category = "GUIS|OptionGallery")
	void SetStatus(const FText& InStatus);

	UFUNCTION(BlueprintPure, Category = "GUIS|OptionGallery")
	UGUISButton* GetThumbnailButton(int32 Index) const { return ThumbnailButtons.IsValidIndex(Index) ? ThumbnailButtons[Index].Get() : nullptr; }

	// Delegates

	UPROPERTY(BlueprintAssignable, Category = "GUIS|OptionGallery")
	FGUISGallerySelectionEvent OnSelectionChanged;

	// CloseButton clicked. The gallery does not revert by itself: call RevertSelection if closing cancels.
	UPROPERTY(BlueprintAssignable, Category = "GUIS|OptionGallery")
	FGUISGalleryEvent OnCloseRequested;

	UPROPERTY(BlueprintAssignable, Category = "GUIS|OptionGallery")
	FGUISGalleryEvent OnDetailsRequested;

protected:
	// UUserWidget
	virtual void NativeOnInitialized() override;
	virtual void NativePreConstruct() override;

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|OptionGallery")
	void HandleSelectionChanged(int32 NewIndex);
	virtual void HandleSelectionChanged_Implementation(int32 NewIndex) {}

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|OptionGallery")
	void HandleCloseRequested();
	virtual void HandleCloseRequested_Implementation() {}

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|OptionGallery")
	void HandleDetailsRequested();
	virtual void HandleDetailsRequested_Implementation() {}

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "OptionGallery")
	FText Title;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "OptionGallery")
	TArray<FGUISGalleryOption> Options;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "OptionGallery")
	int32 SelectedIndex = 0;

	// Next after the last option goes back to the first (and the other way around).
	// Without wrap the arrows are disabled at the ends.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "OptionGallery")
	bool bWrap = true;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "OptionGallery", meta = (MultiLine = "true"))
	FText Status;

	// Button created for each option inside ThumbnailPanel. Its selected state marks the current option.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "OptionGallery|Thumbnails")
	TSubclassOf<UGUISButton> ThumbnailButtonClass;

	// Gap between thumbnails (horizontal or vertical box panels).
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "OptionGallery|Thumbnails")
	float ThumbnailSpacing = 4.f;

	// Components

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UImage> PreviewImage;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UPanelWidget> ThumbnailPanel;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UGUISButton> PreviousButton;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UGUISButton> NextButton;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UGUISButton> CloseButton;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UGUISButton> DetailsButton;

	// UTextBlock or UGUISLabel.
	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UWidget> TitleText;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UWidget> OptionNameText;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UWidget> OptionDescriptionText;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UWidget> StatusText;

private:
	void RebuildThumbnails();
	void SyncSelection();
	void SyncTexts();
	void Step(int32 Delta);

	UFUNCTION()
	void NativeHandleThumbnailClicked(UGUISButton* Button);

	UFUNCTION()
	void NativeHandlePreviousClicked(UGUISButton* Button);

	UFUNCTION()
	void NativeHandleNextClicked(UGUISButton* Button);

	UFUNCTION()
	void NativeHandleCloseClicked(UGUISButton* Button);

	UFUNCTION()
	void NativeHandleDetailsClicked(UGUISButton* Button);

	// Parallel to Options.
	UPROPERTY(Transient)
	TArray<TObjectPtr<UGUISButton>> ThumbnailButtons;

	int32 InitialIndex = 0;
};
