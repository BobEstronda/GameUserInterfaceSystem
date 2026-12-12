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

#include "Widgets/Controls/GUISOptionGallery.h"

#include "Blueprint/WidgetTree.h"
#include "Components/HorizontalBoxSlot.h"
#include "Components/Image.h"
#include "Components/PanelWidget.h"
#include "Components/TextBlock.h"
#include "Components/VerticalBoxSlot.h"
#include "Widgets/Controls/GUISButton.h"
#include "Widgets/Controls/GUISLabel.h"

namespace GUISOptionGalleryPrivate
{
	// Text components can be plain text blocks or theme-styled labels. Empty text collapses them.
	static void SetText(UWidget* Widget, const FText& InText)
	{
		if (UTextBlock* TextBlock = Cast<UTextBlock>(Widget))
		{
			TextBlock->SetText(InText);
		}
		else if (UGUISLabel* Label = Cast<UGUISLabel>(Widget))
		{
			Label->SetText(InText);
		}
		else
		{
			return;
		}
		Widget->SetVisibility(InText.IsEmpty() ? ESlateVisibility::Collapsed : ESlateVisibility::SelfHitTestInvisible);
	}
}

// Options

void UGUISOptionGallery::SetOptions(const TArray<FGUISGalleryOption>& InOptions, int32 InSelectedIndex)
{
	Options = InOptions;
	// INDEX_NONE = nothing chosen yet: the first option is shown, and picking any option (even the first) is a change.
	SelectedIndex = Options.Num() > 0 && InSelectedIndex != INDEX_NONE ? FMath::Clamp(InSelectedIndex, 0, Options.Num() - 1) : INDEX_NONE;
	InitialIndex = SelectedIndex;
	RebuildThumbnails();
}

// Selection

void UGUISOptionGallery::SetSelectedIndex(int32 InIndex, bool bBroadcast)
{
	if (!Options.IsValidIndex(InIndex))
	{
		return;
	}

	const bool bChanged = SelectedIndex != InIndex;
	SelectedIndex = InIndex;
	SyncSelection(); // also when unchanged: a clicked thumbnail toggled itself

	if (bChanged && bBroadcast)
	{
		HandleSelectionChanged(SelectedIndex);
		OnSelectionChanged.Broadcast(this, SelectedIndex, Options[SelectedIndex].Id);
	}
}

FName UGUISOptionGallery::GetSelectedOptionId() const
{
	return Options.IsValidIndex(SelectedIndex) ? Options[SelectedIndex].Id : NAME_None;
}

bool UGUISOptionGallery::GetSelectedOption(FGUISGalleryOption& OutOption) const
{
	if (!Options.IsValidIndex(SelectedIndex))
	{
		return false;
	}
	OutOption = Options[SelectedIndex];
	return true;
}

void UGUISOptionGallery::SelectNext()
{
	Step(1);
}

void UGUISOptionGallery::SelectPrevious()
{
	Step(-1);
}

void UGUISOptionGallery::Step(int32 Delta)
{
	const int32 Count = Options.Num();
	if (Count == 0)
	{
		return;
	}

	// From "nothing chosen", the arrows go to the first / last option.
	int32 NewIndex = SelectedIndex == INDEX_NONE ? (Delta > 0 ? 0 : Count - 1) : SelectedIndex + Delta;
	NewIndex = bWrap ? (NewIndex % Count + Count) % Count : FMath::Clamp(NewIndex, 0, Count - 1);
	SetSelectedIndex(NewIndex, true);
}

void UGUISOptionGallery::RevertSelection(bool bBroadcast)
{
	SetSelectedIndex(InitialIndex, bBroadcast);
}

// Texts

void UGUISOptionGallery::SetTitle(const FText& InTitle)
{
	Title = InTitle;
	GUISOptionGalleryPrivate::SetText(TitleText, Title);
}

void UGUISOptionGallery::SetStatus(const FText& InStatus)
{
	Status = InStatus;
	GUISOptionGalleryPrivate::SetText(StatusText, Status);
}

void UGUISOptionGallery::SyncTexts()
{
	using namespace GUISOptionGalleryPrivate;

	SetText(TitleText, Title);
	SetText(StatusText, Status);

	const int32 Shown = GetShownIndex();
	const FGUISGalleryOption* Option = Options.IsValidIndex(Shown) ? &Options[Shown] : nullptr;
	SetText(OptionNameText, Option ? Option->DisplayName : FText::GetEmpty());
	SetText(OptionDescriptionText, Option ? Option->Description : FText::GetEmpty());
}

// Thumbnails and preview

void UGUISOptionGallery::RebuildThumbnails()
{
	if (ThumbnailPanel && WidgetTree)
	{
		for (UGUISButton* Button : ThumbnailButtons)
		{
			if (Button)
			{
				Button->RemoveFromParent();
			}
		}
		ThumbnailButtons.Reset();

		if (ThumbnailButtonClass)
		{
			for (int32 Index = 0; Index < Options.Num(); ++Index)
			{
				const FGUISGalleryOption& Option = Options[Index];
				UGUISButton* Button = WidgetTree->ConstructWidget<UGUISButton>(ThumbnailButtonClass);
				Button->SetLabel(Option.DisplayName);
				Button->SetIcon(Option.Thumbnail.GetResourceObject() ? Option.Thumbnail : Option.Image);
				Button->SetToolTipText(Option.DisplayName);
				Button->SetIsToggleable(true);
				Button->SetAllowDeselectOnClick(false);

				UPanelSlot* PanelSlot = ThumbnailPanel->AddChild(Button);
				const float Gap = Index > 0 ? ThumbnailSpacing : 0.f;
				if (UHorizontalBoxSlot* RowSlot = Cast<UHorizontalBoxSlot>(PanelSlot))
				{
					RowSlot->SetPadding(FMargin(Gap, 0.f, 0.f, 0.f));
					RowSlot->SetVerticalAlignment(VAlign_Center);
				}
				else if (UVerticalBoxSlot* ColumnSlot = Cast<UVerticalBoxSlot>(PanelSlot))
				{
					ColumnSlot->SetPadding(FMargin(0.f, Gap, 0.f, 0.f));
					ColumnSlot->SetHorizontalAlignment(HAlign_Center);
				}

				if (!IsDesignTime())
				{
					Button->OnClicked.AddUniqueDynamic(this, &ThisClass::NativeHandleThumbnailClicked);
				}
				ThumbnailButtons.Add(Button);
			}
		}
	}

	SyncSelection();
}

void UGUISOptionGallery::SyncSelection()
{
	for (int32 Index = 0; Index < ThumbnailButtons.Num(); ++Index)
	{
		if (UGUISButton* Button = ThumbnailButtons[Index])
		{
			Button->SetIsSelected(Index == SelectedIndex, false);
		}
	}

	const int32 Shown = GetShownIndex();
	if (PreviewImage && Options.IsValidIndex(Shown) && Options[Shown].Image.GetResourceObject())
	{
		PreviewImage->SetBrush(Options[Shown].Image);
	}

	const int32 Count = Options.Num();
	if (PreviousButton)
	{
		// With nothing chosen yet, an arrow picks an option even when there is only one.
		PreviousButton->SetIsEnabled(SelectedIndex == INDEX_NONE ? Count > 0 : Count > 1 && (bWrap || SelectedIndex > 0));
	}
	if (NextButton)
	{
		NextButton->SetIsEnabled(SelectedIndex == INDEX_NONE ? Count > 0 : Count > 1 && (bWrap || SelectedIndex < Count - 1));
	}

	SyncTexts();
}

// UUserWidget

void UGUISOptionGallery::NativeOnInitialized()
{
	Super::NativeOnInitialized();

	SelectedIndex = Options.Num() > 0 && SelectedIndex != INDEX_NONE ? FMath::Clamp(SelectedIndex, 0, Options.Num() - 1) : INDEX_NONE;
	InitialIndex = SelectedIndex;
	RebuildThumbnails();

	if (PreviousButton)
	{
		PreviousButton->OnClicked.AddUniqueDynamic(this, &ThisClass::NativeHandlePreviousClicked);
	}
	if (NextButton)
	{
		NextButton->OnClicked.AddUniqueDynamic(this, &ThisClass::NativeHandleNextClicked);
	}
	if (CloseButton)
	{
		CloseButton->OnClicked.AddUniqueDynamic(this, &ThisClass::NativeHandleCloseClicked);
	}
	if (DetailsButton)
	{
		DetailsButton->OnClicked.AddUniqueDynamic(this, &ThisClass::NativeHandleDetailsClicked);
	}
}

void UGUISOptionGallery::NativePreConstruct()
{
	// NativeOnInitialized does not run in the designer: build the thumbnails here for the preview.
	if (IsDesignTime())
	{
		RebuildThumbnails();
	}
	else
	{
		SyncSelection();
	}

	Super::NativePreConstruct();
}

// Callbacks

void UGUISOptionGallery::NativeHandleThumbnailClicked(UGUISButton* Button)
{
	const int32 Index = ThumbnailButtons.IndexOfByKey(Button);
	if (Index != INDEX_NONE)
	{
		SetSelectedIndex(Index, true);
	}
}

void UGUISOptionGallery::NativeHandlePreviousClicked(UGUISButton* Button)
{
	SelectPrevious();
}

void UGUISOptionGallery::NativeHandleNextClicked(UGUISButton* Button)
{
	SelectNext();
}

void UGUISOptionGallery::NativeHandleCloseClicked(UGUISButton* Button)
{
	HandleCloseRequested();
	OnCloseRequested.Broadcast(this);
}

void UGUISOptionGallery::NativeHandleDetailsClicked(UGUISButton* Button)
{
	HandleDetailsRequested();
	OnDetailsRequested.Broadcast(this);
}
