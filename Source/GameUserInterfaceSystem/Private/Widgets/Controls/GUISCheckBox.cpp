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

#include "Widgets/Controls/GUISCheckBox.h"

#include "Components/CheckBox.h"
#include "Components/TextBlock.h"
#include "Style/GUISCheckBoxStyle.h"

const UClass* UGUISCheckBox::GetStyleClass() const
{
	return UGUISCheckBoxStyle::StaticClass();
}

void UGUISCheckBox::SetLabel(const FText& InLabel)
{
	Label = InLabel;
	if (LabelText)
	{
		LabelText->SetText(Label);
	}
}

void UGUISCheckBox::SetIsChecked(bool bInChecked, bool bBroadcast)
{
	if (bIsChecked == bInChecked)
	{
		return;
	}

	bIsChecked = bInChecked;
	if (CheckBox)
	{
		CheckBox->SetIsChecked(bIsChecked);
	}

	if (bBroadcast)
	{
		BroadcastCheckStateChanged();
	}
}

void UGUISCheckBox::BroadcastCheckStateChanged()
{
	HandleCheckStateChanged(bIsChecked);
	OnCheckStateChanged.Broadcast(this, bIsChecked);
}

// UUserWidget

void UGUISCheckBox::NativeOnInitialized()
{
	Super::NativeOnInitialized();

	if (CheckBox)
	{
		CheckBox->OnCheckStateChanged.AddUniqueDynamic(this, &ThisClass::NativeHandleCheckStateChanged);
	}
}

void UGUISCheckBox::NativePreConstruct()
{
	if (CheckBox)
	{
		CheckBox->SetIsChecked(bIsChecked);
	}
	if (LabelText)
	{
		LabelText->SetText(Label);
	}

	Super::NativePreConstruct();
}

// UGUISUserWidget

void UGUISCheckBox::ApplyStyle_Implementation(UGUISStyle* Style)
{
	const UGUISCheckBoxStyle* CheckBoxStyle = CastChecked<UGUISCheckBoxStyle>(Style);

	if (CheckBox)
	{
		CheckBox->SetWidgetStyle(CheckBoxStyle->CheckBoxStyle);
	}
	CheckBoxStyle->LabelStyle.ApplyTo(LabelText);
}

// Component callbacks

void UGUISCheckBox::NativeHandleCheckStateChanged(bool bNewChecked)
{
	bIsChecked = bNewChecked;
	BroadcastCheckStateChanged();
}
