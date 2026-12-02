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

#include "Widgets/Controls/GUISComboBox.h"

#include "Blueprint/WidgetTree.h"
#include "Components/ComboBoxString.h"
#include "Components/TextBlock.h"
#include "Style/GUISComboBoxStyle.h"

const UClass* UGUISComboBox::GetStyleClass() const
{
	return UGUISComboBoxStyle::StaticClass();
}

void UGUISComboBox::SetLabel(const FText& InLabel)
{
	Label = InLabel;
	if (LabelText)
	{
		LabelText->SetText(Label);
	}
}

// Options

void UGUISComboBox::SetOptions(const TArray<FString>& InOptions)
{
	const FString PreviousOption = GetSelectedOption();

	Options = InOptions;
	SelectedIndex = PreviousOption.IsEmpty() ? INDEX_NONE : Options.IndexOfByKey(PreviousOption);
	SyncOptions();
}

void UGUISComboBox::AddOption(const FString& Option)
{
	Options.Add(Option);
	if (ComboBox)
	{
		ComboBox->AddOption(Option);
	}
}

void UGUISComboBox::ClearOptions()
{
	Options.Reset();
	SelectedIndex = INDEX_NONE;
	SyncOptions();
}

// Selection

void UGUISComboBox::SetSelectedIndex(int32 Index, bool bBroadcast)
{
	const int32 NewIndex = Options.IsValidIndex(Index) ? Index : INDEX_NONE;
	if (NewIndex == SelectedIndex)
	{
		return;
	}

	SelectedIndex = NewIndex;
	if (ComboBox)
	{
		TGuardValue<bool> Guard(bSyncingOptions, true);
		if (SelectedIndex == INDEX_NONE)
		{
			ComboBox->ClearSelection();
		}
		else
		{
			ComboBox->SetSelectedIndex(SelectedIndex);
		}
	}

	if (bBroadcast)
	{
		BroadcastSelectionChanged();
	}
}

void UGUISComboBox::SetSelectedOption(const FString& Option, bool bBroadcast)
{
	SetSelectedIndex(Options.IndexOfByKey(Option), bBroadcast);
}

FString UGUISComboBox::GetSelectedOption() const
{
	return Options.IsValidIndex(SelectedIndex) ? Options[SelectedIndex] : FString();
}

void UGUISComboBox::BroadcastSelectionChanged()
{
	const FString Option = GetSelectedOption();
	HandleSelectionChanged(SelectedIndex, Option);
	OnSelectionChanged.Broadcast(this, SelectedIndex, Option);
}

void UGUISComboBox::SyncOptions()
{
	if (!ComboBox)
	{
		return;
	}

	TGuardValue<bool> Guard(bSyncingOptions, true);

	ComboBox->ClearOptions();
	for (const FString& Option : Options)
	{
		ComboBox->AddOption(Option);
	}

	if (Options.IsValidIndex(SelectedIndex))
	{
		ComboBox->SetSelectedIndex(SelectedIndex);
	}
	else
	{
		SelectedIndex = INDEX_NONE;
	}
}

// Option widgets

UWidget* UGUISComboBox::CreateOptionWidget_Implementation(const FString& Option)
{
	UTextBlock* OptionText = WidgetTree ? WidgetTree->ConstructWidget<UTextBlock>() : NewObject<UTextBlock>(this);
	OptionText->SetText(GetOptionDisplayText(Option));

	if (const UGUISComboBoxStyle* ComboStyle = Cast<UGUISComboBoxStyle>(GetAppliedStyle()))
	{
		ComboStyle->ItemTextStyle.ApplyTo(OptionText);
	}
	else
	{
		OptionText->SetFont(ComboBox->GetFont());
		OptionText->SetColorAndOpacity(FSlateColor::UseForeground());
	}

	return OptionText;
}

UWidget* UGUISComboBox::NativeGenerateOptionWidget(FString Option)
{
	return CreateOptionWidget(Option);
}

// UUserWidget

void UGUISComboBox::NativeOnInitialized()
{
	Super::NativeOnInitialized();

	if (ComboBox)
	{
		// Bound before the combo builds its slate widget, so even the initial content uses our rows.
		ComboBox->OnGenerateWidgetEvent.BindUFunction(this, GET_FUNCTION_NAME_CHECKED(UGUISComboBox, NativeGenerateOptionWidget));
		ComboBox->OnSelectionChanged.AddUniqueDynamic(this, &ThisClass::NativeHandleSelectionChanged);
		ComboBox->OnOpening.AddUniqueDynamic(this, &ThisClass::NativeHandleOpening);
	}
}

void UGUISComboBox::NativePreConstruct()
{
	if (!Options.IsValidIndex(SelectedIndex))
	{
		SelectedIndex = INDEX_NONE;
	}

	SyncOptions();
	if (LabelText)
	{
		LabelText->SetText(Label);
	}

	Super::NativePreConstruct();
}

// UGUISUserWidget

void UGUISComboBox::ApplyStyle_Implementation(UGUISStyle* Style)
{
	const UGUISComboBoxStyle* ComboStyle = CastChecked<UGUISComboBoxStyle>(Style);

	if (ComboBox)
	{
		ComboBox->SetWidgetStyle(ComboStyle->ComboBoxStyle);
		ComboBox->SetItemStyle(ComboStyle->ItemStyle);
		ComboBox->SetContentPadding(ComboStyle->ContentPadding);
		ComboBox->SetMaxListHeight(ComboStyle->MaxListHeight);

		// Regenerate the selected content with the new text style.
		if (!bSyncingOptions && Options.IsValidIndex(SelectedIndex))
		{
			TGuardValue<bool> Guard(bSyncingOptions, true);
			ComboBox->RefreshOptions();
			ComboBox->ClearSelection(); // re-selecting the same item would not rebuild the content
			ComboBox->SetSelectedIndex(SelectedIndex);
		}
	}
	ComboStyle->LabelStyle.ApplyTo(LabelText);
}

// Component callbacks

void UGUISComboBox::NativeHandleSelectionChanged(FString SelectedItem, ESelectInfo::Type SelectionType)
{
	if (bSyncingOptions || SelectionType == ESelectInfo::Direct)
	{
		// Changes made from code report through SetSelectedIndex(bBroadcast).
		return;
	}

	const int32 NewIndex = Options.IndexOfByKey(SelectedItem);
	if (NewIndex == SelectedIndex)
	{
		return;
	}

	SelectedIndex = NewIndex;
	BroadcastSelectionChanged();
}

void UGUISComboBox::NativeHandleOpening()
{
	HandleOpening();
	OnOpening.Broadcast(this);
}
