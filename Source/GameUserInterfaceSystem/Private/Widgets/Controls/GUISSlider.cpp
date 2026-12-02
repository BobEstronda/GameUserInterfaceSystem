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

#include "Widgets/Controls/GUISSlider.h"

#include "Components/Slider.h"
#include "Components/TextBlock.h"
#include "Style/GUISSliderStyle.h"

const UClass* UGUISSlider::GetStyleClass() const
{
	return UGUISSliderStyle::StaticClass();
}

void UGUISSlider::SetLabel(const FText& InLabel)
{
	Label = InLabel;
	if (LabelText)
	{
		LabelText->SetText(Label);
	}
}

void UGUISSlider::SetValue(float InValue, bool bBroadcast)
{
	const float NewValue = FMath::Clamp(InValue, MinValue, MaxValue);
	if (FMath::IsNearlyEqual(Value, NewValue))
	{
		return;
	}

	Value = NewValue;
	if (Slider)
	{
		// USlider::SetValue broadcasts OnValueChanged even for code changes: swallow it, we report through bBroadcast.
		TGuardValue<bool> Guard(bSyncingSlider, true);
		Slider->SetValue(Value);
	}
	SyncValueText();

	if (bBroadcast)
	{
		HandleValueChanged(Value);
		OnValueChanged.Broadcast(this, Value);
	}
}

float UGUISSlider::GetNormalizedValue() const
{
	return FMath::IsNearlyEqual(MinValue, MaxValue) ? 0.f : FMath::GetRangePct(MinValue, MaxValue, Value);
}

void UGUISSlider::SetRange(float InMinValue, float InMaxValue)
{
	MinValue = FMath::Min(InMinValue, InMaxValue);
	MaxValue = FMath::Max(InMinValue, InMaxValue);
	Value = FMath::Clamp(Value, MinValue, MaxValue);
	SyncSlider();
}

void UGUISSlider::SetStepSize(float InStepSize)
{
	StepSize = FMath::Max(0.f, InStepSize);
	if (Slider)
	{
		Slider->SetStepSize(StepSize);
	}
}

FText UGUISSlider::FormatValue_Implementation(float InValue) const
{
	FNumberFormattingOptions Options;
	Options.MinimumFractionalDigits = bDisplayAsPercent ? 0 : FractionalDigits;
	Options.MaximumFractionalDigits = FractionalDigits;

	if (bDisplayAsPercent)
	{
		return FText::AsPercent(GetNormalizedValue(), &Options);
	}
	return FText::AsNumber(InValue, &Options);
}

void UGUISSlider::SyncSlider()
{
	if (Slider)
	{
		TGuardValue<bool> Guard(bSyncingSlider, true);
		Slider->SetMinValue(MinValue);
		Slider->SetMaxValue(MaxValue);
		Slider->SetStepSize(StepSize);
		Slider->SetValue(Value);
	}
	SyncValueText();
}

void UGUISSlider::SyncValueText()
{
	if (ValueText)
	{
		ValueText->SetText(FormatValue(Value));
	}
}

// UUserWidget

void UGUISSlider::NativeOnInitialized()
{
	Super::NativeOnInitialized();

	if (Slider)
	{
		Slider->OnValueChanged.AddUniqueDynamic(this, &ThisClass::NativeHandleValueChanged);
		Slider->OnMouseCaptureBegin.AddUniqueDynamic(this, &ThisClass::NativeHandleCaptureBegin);
		Slider->OnMouseCaptureEnd.AddUniqueDynamic(this, &ThisClass::NativeHandleCaptureEnd);
		Slider->OnControllerCaptureBegin.AddUniqueDynamic(this, &ThisClass::NativeHandleCaptureBegin);
		Slider->OnControllerCaptureEnd.AddUniqueDynamic(this, &ThisClass::NativeHandleCaptureEnd);
	}
}

void UGUISSlider::NativePreConstruct()
{
	if (MaxValue < MinValue)
	{
		Swap(MinValue, MaxValue);
	}
	Value = FMath::Clamp(Value, MinValue, MaxValue);

	SyncSlider();
	if (LabelText)
	{
		LabelText->SetText(Label);
	}

	Super::NativePreConstruct();
}

// UGUISUserWidget

void UGUISSlider::ApplyStyle_Implementation(UGUISStyle* Style)
{
	const UGUISSliderStyle* SliderStyle = CastChecked<UGUISSliderStyle>(Style);

	if (Slider)
	{
		Slider->SetWidgetStyle(SliderStyle->SliderStyle);
		Slider->SetSliderBarColor(SliderStyle->BarColor);
		Slider->SetSliderHandleColor(SliderStyle->HandleColor);
	}
	SliderStyle->LabelStyle.ApplyTo(LabelText);
	SliderStyle->ValueStyle.ApplyTo(ValueText);
}

// Component callbacks

void UGUISSlider::NativeHandleValueChanged(float NewValue)
{
	if (bSyncingSlider)
	{
		return;
	}

	Value = NewValue;
	SyncValueText();

	HandleValueChanged(Value);
	OnValueChanged.Broadcast(this, Value);
}

void UGUISSlider::NativeHandleCaptureBegin()
{
	if (bIsCaptured)
	{
		return;
	}
	bIsCaptured = true;

	HandleCaptureBegin();
	OnCaptureBegin.Broadcast(this);
}

void UGUISSlider::NativeHandleCaptureEnd()
{
	if (!bIsCaptured)
	{
		return;
	}
	bIsCaptured = false;

	HandleCaptureEnd(Value);
	OnCaptureEnd.Broadcast(this, Value);
}
