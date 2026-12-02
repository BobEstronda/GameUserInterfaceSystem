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

#include "Widgets/GUISUserWidget.h"

#include "Engine/LocalPlayer.h"
#include "GUISSubsystem.h"
#include "Style/GUISStyle.h"
#include "Style/GUISStyleSubsystem.h"

// Style

void UGUISUserWidget::RefreshStyle()
{
	const UClass* StyleClass = GetStyleClass();
	if (!StyleClass || StyleSource == EGUISStyleSource::None)
	{
		return;
	}

	UGUISStyle* Style = ResolveStyle();
	if (!Style)
	{
		// Nothing matched: keep what the designer authored.
		return;
	}

	if (!Style->IsA(StyleClass))
	{
		UE_LOG(LogGUIS, Warning, TEXT("%s: style '%s' is a %s, expected %s. Ignored."),
			*GetName(), *Style->GetName(), *Style->GetClass()->GetName(), *StyleClass->GetName());
		return;
	}

	AppliedStyle = Style;
	ApplyStyle(Style);
}

void UGUISUserWidget::SetStyleSource(EGUISStyleSource NewSource)
{
	if (StyleSource != NewSource)
	{
		StyleSource = NewSource;
		RefreshStyle();
	}
}

void UGUISUserWidget::SetStyleTag(FGameplayTag NewStyleTag)
{
	StyleTag = NewStyleTag;
	StyleSource = EGUISStyleSource::Theme;
	RefreshStyle();
}

void UGUISUserWidget::SetStyleAsset(UGUISStyle* NewStyleAsset)
{
	StyleAsset = NewStyleAsset;
	StyleSource = EGUISStyleSource::Asset;
	RefreshStyle();
}

void UGUISUserWidget::ReapplyCurrentStyle()
{
	if (AppliedStyle)
	{
		ApplyStyle(AppliedStyle);
	}
}

UGUISStyle* UGUISUserWidget::ResolveStyle() const
{
	switch (StyleSource)
	{
	case EGUISStyleSource::Asset:
		return StyleAsset;

	case EGUISStyleSource::Theme:
		if (UGUISStyleSubsystem* StyleSubsystem = UGUISStyleSubsystem::Get())
		{
			return StyleSubsystem->ResolveStyle(GetClass(), StyleTag, GetStyleClass());
		}
		return nullptr;

	default:
		return nullptr;
	}
}

void UGUISUserWidget::HandleStylesChanged()
{
	RefreshStyle();
}

// Subsystem

UGUISSubsystem* UGUISUserWidget::GetGUISSubsystem() const
{
	return ULocalPlayer::GetSubsystem<UGUISSubsystem>(GetOwningLocalPlayer());
}

// UUserWidget

void UGUISUserWidget::NativePreConstruct()
{
	// Style first so the Blueprint PreConstruct (called by Super) can still tweak the result.
	// Runs in the designer too, which gives a live preview of the project theme.
	RefreshStyle();

	Super::NativePreConstruct();
}

void UGUISUserWidget::NativeConstruct()
{
	Super::NativeConstruct();

	if (GetStyleClass())
	{
		if (UGUISStyleSubsystem* StyleSubsystem = UGUISStyleSubsystem::Get())
		{
			StylesChangedHandle = StyleSubsystem->OnStylesChanged().AddUObject(this, &ThisClass::HandleStylesChanged);
		}
	}
}

void UGUISUserWidget::NativeDestruct()
{
	if (StylesChangedHandle.IsValid())
	{
		if (UGUISStyleSubsystem* StyleSubsystem = UGUISStyleSubsystem::Get())
		{
			StyleSubsystem->OnStylesChanged().Remove(StylesChangedHandle);
		}
		StylesChangedHandle.Reset();
	}

	Super::NativeDestruct();
}
