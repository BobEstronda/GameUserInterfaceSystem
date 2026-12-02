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

#include "Widgets/Controls/GUISCompassStrip.h"

#include "Fonts/FontMeasure.h"
#include "Framework/Application/SlateApplication.h"
#include "Rendering/DrawElements.h"
#include "Styling/CoreStyle.h"
#include "Widgets/SLeafWidget.h"

#define LOCTEXT_NAMESPACE "GUIS"

// Slate widget

class SGUISCompassStrip : public SLeafWidget
{
public:
	SLATE_BEGIN_ARGS(SGUISCompassStrip) {}
	SLATE_END_ARGS()

	void Construct(const FArguments& InArgs) {}

	void SetHeading(float InHeading)
	{
		if (Heading != InHeading)
		{
			Heading = InHeading;
			Invalidate(EInvalidateWidgetReason::Paint);
		}
	}

	void SetVisibleRange(float InRange)
	{
		VisibleRange = FMath::Clamp(InRange, 10.f, 360.f);
		Invalidate(EInvalidateWidgetReason::Paint);
	}

	void SetAppearance(const FGUISCompassAppearance& InAppearance)
	{
		Appearance = InAppearance;
		Invalidate(EInvalidateWidgetReason::LayoutAndVolatility);
	}

	virtual FVector2D ComputeDesiredSize(float) const override
	{
		return FVector2D(408.f, 51.f);
	}

	virtual int32 OnPaint(const FPaintArgs& Args, const FGeometry& Geometry, const FSlateRect& CullingRect,
		FSlateWindowElementList& OutDrawElements, int32 LayerId, const FWidgetStyle& InWidgetStyle, bool bParentEnabled) const override
	{
		const FVector2f Size = Geometry.GetLocalSize();
		if (Size.X <= 0.f || Size.Y <= 0.f)
		{
			return LayerId;
		}

		const FSlateBrush* WhiteBrush = FCoreStyle::Get().GetBrush("GenericWhiteBox");
		const TSharedRef<FSlateFontMeasure> FontMeasure = FSlateApplication::Get().GetRenderer()->GetFontMeasureService();
		const float PixelsPerDegree = Size.X / VisibleRange;
		const float HalfRange = VisibleRange * 0.5f;
		const float TickStep = FMath::Max(1.f, Appearance.TickStep);
		const float LabelStep = FMath::Max(TickStep, Appearance.LabelStep);
		const float CenterX = Size.X * 0.5f;
		const float FadeWidth = Size.X * Appearance.EdgeFade;
		const FLinearColor Tint = InWidgetStyle.GetColorAndOpacityTint();

		auto FadeAt = [&](float X)
		{
			if (FadeWidth <= KINDA_SMALL_NUMBER)
			{
				return 1.f;
			}
			const float DistanceToEdge = FMath::Min(X, Size.X - X);
			return FMath::Clamp(DistanceToEdge / FadeWidth, 0.f, 1.f);
		};

		// First tick at or before the left edge.
		const float FirstDegree = FMath::FloorToFloat((Heading - HalfRange) / TickStep) * TickStep;
		const int32 NumTicks = FMath::CeilToInt(VisibleRange / TickStep) + 2;

		for (int32 TickIndex = 0; TickIndex < NumTicks; ++TickIndex)
		{
			const float Degree = FirstDegree + TickIndex * TickStep;
			const float X = CenterX + (Degree - Heading) * PixelsPerDegree;
			if (X < 0.f || X > Size.X)
			{
				continue;
			}

			const float Wrapped = FMath::Fmod(FMath::Fmod(Degree, 360.f) + 360.f, 360.f);
			const bool bIsLabel = FMath::IsNearlyZero(FMath::Fmod(Wrapped + 0.01f, LabelStep), 0.05f);
			const bool bIsCardinal = FMath::IsNearlyZero(FMath::Fmod(Wrapped + 0.01f, 45.f), 0.05f);
			const bool bIsNorth = FMath::IsNearlyZero(Wrapped, 0.05f) || FMath::IsNearlyEqual(Wrapped, 360.f, 0.05f);
			const float Fade = FadeAt(X);

			// Tick
			const FVector2D TickSize = bIsLabel ? Appearance.MajorTickSize : Appearance.TickSize;
			FLinearColor TickColor = bIsNorth ? Appearance.NorthColor : Appearance.TickColor;
			TickColor.A *= Fade;
			FSlateDrawElement::MakeBox(OutDrawElements, LayerId,
				Geometry.ToPaintGeometry(FVector2f(TickSize), FSlateLayoutTransform(FVector2f(X - TickSize.X * 0.5f, 0.f))),
				WhiteBrush, ESlateDrawEffect::None, TickColor * Tint);

			if (!bIsLabel)
			{
				continue;
			}

			// Label: cardinal name on multiples of 45, degree number otherwise.
			FText Label;
			const FSlateFontInfo* Font = &Appearance.DegreeFont;
			if (bIsCardinal && Appearance.CardinalNames.Num() == 8)
			{
				Label = Appearance.CardinalNames[FMath::RoundToInt(Wrapped / 45.f) % 8];
				Font = &Appearance.CardinalFont;
			}
			else
			{
				Label = FText::AsNumber(FMath::RoundToInt(Wrapped));
			}

			if (!Font->HasValidFont())
			{
				continue;
			}

			const FVector2f TextSize = FVector2f(FontMeasure->Measure(Label, *Font));
			FLinearColor LabelColor = bIsNorth ? Appearance.NorthColor : Appearance.LabelColor;
			LabelColor.A *= Fade;
			const float LabelY = Appearance.MajorTickSize.Y + Appearance.LabelGap;
			FSlateDrawElement::MakeText(OutDrawElements, LayerId + 1,
				Geometry.ToPaintGeometry(TextSize, FSlateLayoutTransform(FVector2f(X - TextSize.X * 0.5f, LabelY))),
				Label, *Font, ESlateDrawEffect::None, LabelColor * Tint);
		}

		return LayerId + 1;
	}

private:
	float Heading = 0.f;
	float VisibleRange = 180.f;
	FGUISCompassAppearance Appearance;
};

// UMG widget

UGUISCompassStrip::UGUISCompassStrip()
{
	Appearance.DegreeFont = FCoreStyle::GetDefaultFontStyle("Regular", 8);
	Appearance.CardinalFont = FCoreStyle::GetDefaultFontStyle("Bold", 10);
	Appearance.CardinalNames = {
		LOCTEXT("CompassN", "N"), LOCTEXT("CompassNE", "NE"), LOCTEXT("CompassE", "E"), LOCTEXT("CompassSE", "SE"),
		LOCTEXT("CompassS", "S"), LOCTEXT("CompassSW", "SW"), LOCTEXT("CompassW", "W"), LOCTEXT("CompassNW", "NW") };

	SetVisibilityInternal(ESlateVisibility::HitTestInvisible);
}

void UGUISCompassStrip::SetHeading(float InHeading)
{
	Heading = InHeading;
	if (MyCompass)
	{
		MyCompass->SetHeading(Heading);
	}
}

void UGUISCompassStrip::SetVisibleRange(float InDegrees)
{
	VisibleRange = InDegrees;
	if (MyCompass)
	{
		MyCompass->SetVisibleRange(VisibleRange);
	}
}

void UGUISCompassStrip::SetAppearance(const FGUISCompassAppearance& InAppearance)
{
	Appearance = InAppearance;
	if (MyCompass)
	{
		MyCompass->SetAppearance(Appearance);
	}
}

TSharedRef<SWidget> UGUISCompassStrip::RebuildWidget()
{
	MyCompass = SNew(SGUISCompassStrip);
	return MyCompass.ToSharedRef();
}

void UGUISCompassStrip::SynchronizeProperties()
{
	Super::SynchronizeProperties();

	if (MyCompass)
	{
		MyCompass->SetAppearance(Appearance);
		MyCompass->SetVisibleRange(VisibleRange);
		MyCompass->SetHeading(Heading);
	}
}

void UGUISCompassStrip::ReleaseSlateResources(bool bReleaseChildren)
{
	Super::ReleaseSlateResources(bReleaseChildren);
	MyCompass.Reset();
}

#if WITH_EDITOR
const FText UGUISCompassStrip::GetPaletteCategory()
{
	return LOCTEXT("PaletteCategory", "GUIS");
}
#endif

#undef LOCTEXT_NAMESPACE
