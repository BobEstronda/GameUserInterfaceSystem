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

#include "Widgets/Controls/GUISButtonBar.h"

#include "Blueprint/WidgetTree.h"
#include "Widgets/Controls/GUISButton.h"

int32 UGUISButtonBar::GetButtonIndex(const UGUISButton* Button) const
{
	return Buttons.IndexOfByKey(Button);
}

int32 UGUISButtonBar::GetSelectedIndex() const
{
	return Buttons.IndexOfByPredicate([](const UGUISButton* Button) { return Button && Button->IsSelected(); });
}

void UGUISButtonBar::SetButtonSelected(int32 Index, bool bSelected, bool bBroadcast)
{
	UGUISButton* Target = GetButton(Index);
	if (!Target || SelectionMode == EGUISSelectionMode::None)
	{
		return;
	}

	// A radio group never ends up empty.
	if (!bSelected && SelectionMode == EGUISSelectionMode::Single)
	{
		return;
	}

	TArray<UGUISButton*, TInlineAllocator<8>> Changed;
	{
		TGuardValue<bool> Guard(bUpdatingButtons, true);

		if (bSelected && SelectionMode != EGUISSelectionMode::Multiple)
		{
			for (UGUISButton* Other : Buttons)
			{
				if (Other && Other != Target && Other->IsSelected())
				{
					Other->SetIsSelected(false, false);
					Changed.Add(Other);
				}
			}
		}

		if (Target->IsSelected() != bSelected)
		{
			Target->SetIsSelected(bSelected, false);
			Changed.Add(Target);
		}
	}

	if (bBroadcast)
	{
		for (UGUISButton* Button : Changed)
		{
			Notify(Button, Button->IsSelected());
		}
	}
}

void UGUISButtonBar::ClearSelection(bool bBroadcast)
{
	TArray<UGUISButton*, TInlineAllocator<8>> Changed;
	{
		TGuardValue<bool> Guard(bUpdatingButtons, true);
		for (UGUISButton* Button : Buttons)
		{
			if (Button && Button->IsSelected())
			{
				Button->SetIsSelected(false, false);
				Changed.Add(Button);
			}
		}
	}

	if (bBroadcast)
	{
		for (UGUISButton* Button : Changed)
		{
			Notify(Button, false);
		}
	}
}

void UGUISButtonBar::Notify(UGUISButton* Button, bool bSelected)
{
	const int32 Index = GetButtonIndex(Button);
	HandleSelectionChanged(Button, Index, bSelected);
	OnSelectionChanged.Broadcast(this, Button, Index, bSelected);
}

void UGUISButtonBar::GatherButtons()
{
	Buttons.Reset();
	if (WidgetTree)
	{
		// Pre-order walk: the order of the hierarchy panel.
		WidgetTree->ForEachWidget([this](UWidget* Widget)
		{
			if (UGUISButton* Button = Cast<UGUISButton>(Widget))
			{
				Buttons.Add(Button);
			}
		});
	}
}

void UGUISButtonBar::ConfigureButtons()
{
	const bool bSelectable = SelectionMode != EGUISSelectionMode::None;
	const bool bAllowDeselect = SelectionMode == EGUISSelectionMode::SingleOptional || SelectionMode == EGUISSelectionMode::Multiple;

	TGuardValue<bool> Guard(bUpdatingButtons, true);
	for (UGUISButton* Button : Buttons)
	{
		if (Button)
		{
			Button->SetIsToggleable(bSelectable);
			Button->SetAllowDeselectOnClick(bAllowDeselect);
		}
	}
}

void UGUISButtonBar::NativeOnInitialized()
{
	Super::NativeOnInitialized();

	GatherButtons();
	ConfigureButtons();

	for (UGUISButton* Button : Buttons)
	{
		if (Button)
		{
			Button->OnClicked.AddUniqueDynamic(this, &ThisClass::NativeHandleButtonClicked);
			Button->OnSelectionChanged.AddUniqueDynamic(this, &ThisClass::NativeHandleButtonSelectionChanged);
		}
	}

	if (SelectionMode != EGUISSelectionMode::None && Buttons.IsValidIndex(InitialSelectedIndex))
	{
		SetButtonSelected(InitialSelectedIndex, true, false);
	}
	else if (SelectionMode == EGUISSelectionMode::Single && !Buttons.IsEmpty())
	{
		SetButtonSelected(0, true, false);
	}
}

void UGUISButtonBar::NativePreConstruct()
{
	Super::NativePreConstruct();

	// Designer preview: NativeOnInitialized does not run there, show the initial selection anyway.
	if (IsDesignTime())
	{
		GatherButtons();
		ConfigureButtons();
		if (SelectionMode != EGUISSelectionMode::None)
		{
			SetButtonSelected(Buttons.IsValidIndex(InitialSelectedIndex) ? InitialSelectedIndex : 0, true, false);
		}
	}
}

void UGUISButtonBar::NativeHandleButtonClicked(UGUISButton* Button)
{
	const int32 Index = GetButtonIndex(Button);
	HandleButtonClicked(Button, Index);
	OnButtonClicked.Broadcast(this, Button, Index);
}

void UGUISButtonBar::NativeHandleButtonSelectionChanged(UGUISButton* Button, bool bIsSelected)
{
	if (bUpdatingButtons)
	{
		return;
	}

	if (bIsSelected && SelectionMode != EGUISSelectionMode::Multiple)
	{
		// The clicked button is already selected: clear the others, then report everything that changed.
		TArray<UGUISButton*, TInlineAllocator<8>> Cleared;
		{
			TGuardValue<bool> Guard(bUpdatingButtons, true);
			for (UGUISButton* Other : Buttons)
			{
				if (Other && Other != Button && Other->IsSelected())
				{
					Other->SetIsSelected(false, false);
					Cleared.Add(Other);
				}
			}
		}
		for (UGUISButton* Other : Cleared)
		{
			Notify(Other, false);
		}
	}

	Notify(Button, bIsSelected);
}
