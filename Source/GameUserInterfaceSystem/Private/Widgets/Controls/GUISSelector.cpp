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

#include "Widgets/Controls/GUISSelector.h"

#include "Components/Border.h"
#include "Components/Button.h"
#include "Components/Image.h"
#include "Components/TextBlock.h"
#include "Style/GUISSelectorStyle.h"

const UClass* UGUISSelector::GetStyleClass() const
{
	return UGUISSelectorStyle::StaticClass();
}

void UGUISSelector::SetOptions(const TArray<FText>& InOptions, int32 InSelectedIndex)
{
	Options = InOptions;
	SelectedIndex = Options.IsEmpty() ? INDEX_NONE : FMath::Clamp(InSelectedIndex, 0, Options.Num() - 1);
	SyncComponents();
}

void UGUISSelector::SetSelectedIndex(int32 InIndex, bool bBroadcast)
{
	const int32 NewIndex = Options.IsEmpty() ? INDEX_NONE : FMath::Clamp(InIndex, 0, Options.Num() - 1);
	if (NewIndex == SelectedIndex)
	{
		return;
	}

	SelectedIndex = NewIndex;
	SyncComponents();

	if (bBroadcast)
	{
		HandleSelectionChanged(SelectedIndex);
		OnSelectionChanged.Broadcast(this, SelectedIndex);
	}
}

FText UGUISSelector::GetSelectedOption() const
{
	return Options.IsValidIndex(SelectedIndex) ? Options[SelectedIndex] : FText::GetEmpty();
}

void UGUISSelector::SelectNext()
{
	Step(1);
}

void UGUISSelector::SelectPrevious()
{
	Step(-1);
}

void UGUISSelector::Step(int32 Delta)
{
	const int32 Num = Options.Num();
	if (Num == 0)
	{
		return;
	}

	int32 NewIndex = SelectedIndex + Delta;
	NewIndex = bWrap ? (NewIndex % Num + Num) % Num : FMath::Clamp(NewIndex, 0, Num - 1);
	SetSelectedIndex(NewIndex, true);
}

FText UGUISSelector::FormatPosition_Implementation(int32 InIndex, int32 InCount) const
{
	FFormatNamedArguments Args;
	Args.Add(TEXT("Index"), FText::AsNumber(InIndex + 1));
	Args.Add(TEXT("Count"), FText::AsNumber(InCount));
	return FText::Format(PositionFormat, Args);
}

void UGUISSelector::SyncComponents()
{
	const int32 Num = Options.Num();

	if (ValueText)
	{
		ValueText->SetText(GetSelectedOption());
	}

	if (PositionText)
	{
		PositionText->SetText(Num > 0 ? FormatPosition(SelectedIndex, Num) : FText::GetEmpty());
	}

	if (PositionBorder)
	{
		PositionBorder->SetVisibility(Num > 0 ? ESlateVisibility::SelfHitTestInvisible : ESlateVisibility::Collapsed);
	}

	const bool bCanStep = Num > 1;
	if (PreviousButton)
	{
		PreviousButton->SetIsEnabled(bCanStep && (bWrap || SelectedIndex > 0));
	}
	if (NextButton)
	{
		NextButton->SetIsEnabled(bCanStep && (bWrap || SelectedIndex < Num - 1));
	}
}

void UGUISSelector::NativeOnInitialized()
{
	Super::NativeOnInitialized();

	if (PreviousButton)
	{
		PreviousButton->OnClicked.AddUniqueDynamic(this, &ThisClass::NativeHandlePreviousClicked);
	}
	if (NextButton)
	{
		NextButton->OnClicked.AddUniqueDynamic(this, &ThisClass::NativeHandleNextClicked);
	}
}

void UGUISSelector::NativePreConstruct()
{
	if (!Options.IsEmpty())
	{
		SelectedIndex = FMath::Clamp(SelectedIndex, 0, Options.Num() - 1);
	}
	SyncComponents();

	Super::NativePreConstruct();
}

void UGUISSelector::ApplyStyle_Implementation(UGUISStyle* Style)
{
	const UGUISSelectorStyle* SelectorStyle = CastChecked<UGUISSelectorStyle>(Style);

	for (UButton* Arrow : { PreviousButton.Get(), NextButton.Get() })
	{
		if (Arrow)
		{
			Arrow->SetStyle(SelectorStyle->ArrowButtonStyle);
		}
	}

	for (UImage* Icon : { PreviousIcon.Get(), NextIcon.Get() })
	{
		if (Icon)
		{
			Icon->SetBrushTintColor(SelectorStyle->ArrowTint);
			if (!SelectorStyle->ArrowSize.IsNearlyZero())
			{
				Icon->SetDesiredSizeOverride(SelectorStyle->ArrowSize);
			}
		}
	}

	SelectorStyle->ValueStyle.ApplyTo(ValueText);
	SelectorStyle->PositionStyle.ApplyTo(PositionText);

	if (PositionBorder)
	{
		PositionBorder->SetBrush(SelectorStyle->PositionBrush);
		PositionBorder->SetPadding(SelectorStyle->PositionPadding);
	}
}

void UGUISSelector::NativeHandlePreviousClicked()
{
	SelectPrevious();
}

void UGUISSelector::NativeHandleNextClicked()
{
	SelectNext();
}
