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

#include "Widgets/Controls/GUISProgressBar.h"

#include "Components/ProgressBar.h"
#include "Components/TextBlock.h"
#include "Style/GUISProgressBarStyle.h"

const UClass* UGUISProgressBar::GetStyleClass() const
{
	return UGUISProgressBarStyle::StaticClass();
}

void UGUISProgressBar::SetLabel(const FText& InLabel)
{
	Label = InLabel;
	if (LabelText)
	{
		LabelText->SetText(Label);
	}
}

void UGUISProgressBar::SetPercent(float InPercent)
{
	const float NewPercent = FMath::Clamp(InPercent, 0.f, 1.f);
	if (FMath::IsNearlyEqual(Percent, NewPercent))
	{
		return;
	}

	const bool bWasComplete = Percent >= 1.f;
	Percent = NewPercent;
	SyncProgressBar();

	HandlePercentChanged(Percent);
	OnPercentChanged.Broadcast(this, Percent);

	if (!bWasComplete && Percent >= 1.f)
	{
		HandleCompleted();
		OnCompleted.Broadcast(this, Percent);
	}
}

void UGUISProgressBar::SetIsMarquee(bool bInMarquee)
{
	bIsMarquee = bInMarquee;
	SyncProgressBar();
}

FText UGUISProgressBar::FormatValue_Implementation(float InPercent) const
{
	FNumberFormattingOptions Options;
	Options.MaximumFractionalDigits = 0;
	return FText::AsPercent(InPercent, &Options);
}

void UGUISProgressBar::SyncProgressBar()
{
	if (ProgressBar)
	{
		ProgressBar->SetPercent(Percent);
		ProgressBar->SetIsMarquee(bIsMarquee);
	}
	if (ValueText)
	{
		ValueText->SetText(bIsMarquee ? FText::GetEmpty() : FormatValue(Percent));
	}
}

// UUserWidget

void UGUISProgressBar::NativePreConstruct()
{
	SyncProgressBar();
	if (LabelText)
	{
		LabelText->SetText(Label);
	}

	Super::NativePreConstruct();
}

// UGUISUserWidget

void UGUISProgressBar::ApplyStyle_Implementation(UGUISStyle* Style)
{
	const UGUISProgressBarStyle* BarStyle = CastChecked<UGUISProgressBarStyle>(Style);

	if (ProgressBar)
	{
		ProgressBar->SetWidgetStyle(BarStyle->ProgressBarStyle);
		ProgressBar->SetFillColorAndOpacity(BarStyle->FillColor);
	}
	BarStyle->LabelStyle.ApplyTo(LabelText);
	BarStyle->ValueStyle.ApplyTo(ValueText);
}
