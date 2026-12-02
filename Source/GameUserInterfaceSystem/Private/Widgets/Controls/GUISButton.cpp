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

#include "Widgets/Controls/GUISButton.h"

#include "Components/Button.h"
#include "Components/Image.h"
#include "Components/TextBlock.h"
#include "Style/GUISButtonStyle.h"

const UClass* UGUISButton::GetStyleClass() const
{
	return UGUISButtonStyle::StaticClass();
}

// Label

void UGUISButton::SetLabel(const FText& InLabel)
{
	Label = InLabel;
	SyncLabel();
}

void UGUISButton::SyncLabel()
{
	if (LabelText)
	{
		LabelText->SetText(Label);
	}
}

// Icon

void UGUISButton::SetIcon(const FSlateBrush& InIcon)
{
	Icon = InIcon;
	SyncIcon();
}

void UGUISButton::SyncIcon()
{
	if (!IconImage)
	{
		return;
	}

	if (Icon.GetResourceObject())
	{
		IconImage->SetBrush(Icon);
		IconImage->SetVisibility(ESlateVisibility::SelfHitTestInvisible);
		ReapplyCurrentStyle(); // tint/size from the style live on the brush
	}
	else
	{
		IconImage->SetVisibility(ESlateVisibility::Collapsed);
	}
}

// Selection

void UGUISButton::SetIsToggleable(bool bInToggleable)
{
	bIsToggleable = bInToggleable;
	if (!bIsToggleable && bIsSelected)
	{
		SetIsSelected(false);
	}
}

void UGUISButton::SetIsSelected(bool bInSelected, bool bBroadcast)
{
	if (bIsSelected == bInSelected)
	{
		return;
	}

	bIsSelected = bInSelected;
	ReapplyCurrentStyle(); // swaps between ButtonStyle and SelectedButtonStyle

	if (bBroadcast)
	{
		HandleSelectionChanged(bIsSelected);
		OnSelectionChanged.Broadcast(this, bIsSelected);
	}
}

bool UGUISButton::IsButtonHovered() const
{
	return Button && Button->IsHovered();
}

bool UGUISButton::IsButtonPressed() const
{
	return Button && Button->IsPressed();
}

// UUserWidget

void UGUISButton::NativeOnInitialized()
{
	Super::NativeOnInitialized();

	if (Button)
	{
		Button->OnClicked.AddUniqueDynamic(this, &ThisClass::NativeHandleClicked);
		Button->OnPressed.AddUniqueDynamic(this, &ThisClass::NativeHandlePressed);
		Button->OnReleased.AddUniqueDynamic(this, &ThisClass::NativeHandleReleased);
		Button->OnHovered.AddUniqueDynamic(this, &ThisClass::NativeHandleHovered);
		Button->OnUnhovered.AddUniqueDynamic(this, &ThisClass::NativeHandleUnhovered);
	}
}

void UGUISButton::NativePreConstruct()
{
	SyncLabel();
	SyncIcon();

	Super::NativePreConstruct();
}

// UGUISUserWidget

void UGUISButton::ApplyStyle_Implementation(UGUISStyle* Style)
{
	const UGUISButtonStyle* ButtonStyle = CastChecked<UGUISButtonStyle>(Style);

	if (Button)
	{
		const bool bUseSelected = bIsSelected && ButtonStyle->bUseSelectedStyle;
		Button->SetStyle(bUseSelected ? ButtonStyle->SelectedButtonStyle : ButtonStyle->ButtonStyle);
	}

	ButtonStyle->LabelStyle.ApplyTo(LabelText);

	if (IconImage)
	{
		IconImage->SetBrushTintColor(ButtonStyle->IconTint);
		if (!ButtonStyle->IconSize.IsNearlyZero())
		{
			IconImage->SetDesiredSizeOverride(ButtonStyle->IconSize);
		}
	}
}

// Component callbacks

void UGUISButton::NativeHandleClicked()
{
	if (bIsToggleable && (!bIsSelected || bAllowDeselectOnClick))
	{
		SetIsSelected(!bIsSelected);
	}

	HandleClicked();
	OnClicked.Broadcast(this);
}

void UGUISButton::NativeHandlePressed()
{
	HandlePressed();
	OnPressed.Broadcast(this);
}

void UGUISButton::NativeHandleReleased()
{
	HandleReleased();
	OnReleased.Broadcast(this);
}

void UGUISButton::NativeHandleHovered()
{
	HandleHovered();
	OnHovered.Broadcast(this);
}

void UGUISButton::NativeHandleUnhovered()
{
	HandleUnhovered();
	OnUnhovered.Broadcast(this);
}
