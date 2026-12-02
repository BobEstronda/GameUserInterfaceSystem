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

#pragma once

#include "CoreMinimal.h"
#include "Components/Widget.h"
#include "Fonts/SlateFontInfo.h"
#include "GUISCompassStrip.generated.h"

class SGUISCompassStrip;

// Appearance of a UGUISCompassStrip.
USTRUCT(BlueprintType)
struct GAMEUSERINTERFACESYSTEM_API FGUISCompassAppearance
{
	GENERATED_BODY()

	// Degrees between two small ticks.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ticks", meta = (ClampMin = "1"))
	float TickStep = 5.f;

	// Degrees between two labels (numbers or cardinal points). Multiple of TickStep.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ticks", meta = (ClampMin = "1"))
	float LabelStep = 15.f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ticks")
	FVector2D TickSize = FVector2D(1.f, 6.f);

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ticks")
	FVector2D MajorTickSize = FVector2D(1.5f, 10.f);

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colors")
	FLinearColor TickColor = FLinearColor(1.f, 1.f, 1.f, 0.6f);

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colors")
	FLinearColor LabelColor = FLinearColor::White;

	// Color of the north label and tick.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colors")
	FLinearColor NorthColor = FLinearColor(0.539f, 0.061f, 0.019f);

	// Degree numbers.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Labels")
	FSlateFontInfo DegreeFont;

	// N, NE, E... (cardinal and intercardinal points).
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Labels")
	FSlateFontInfo CardinalFont;

	// 8 names starting at north, clockwise. Localize them here (e.g. N, NE, L, SE, S, SO, O, NO).
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Labels")
	TArray<FText> CardinalNames;

	// Vertical gap between the ticks (top) and the labels.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Labels")
	float LabelGap = 4.f;

	// Fraction of the width, on each side, over which ticks and labels fade out.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Colors", meta = (ClampMin = "0", ClampMax = "0.5"))
	float EdgeFade = 0.18f;
};

// Heading strip (compass bar) drawn directly in Slate: ticks, degree numbers and cardinal points scroll with the
// heading, no texture or material needed. Put an indicator image over its center in the Blueprint.
UCLASS(meta = (DisplayName = "GUIS Compass Strip"))
class GAMEUSERINTERFACESYSTEM_API UGUISCompassStrip : public UWidget
{
	GENERATED_BODY()

public:
	UGUISCompassStrip();

	// Degrees clockwise from north (camera yaw + north offset of the project).
	UFUNCTION(BlueprintCallable, Category = "GUIS|Compass")
	void SetHeading(float InHeading);

	UFUNCTION(BlueprintPure, Category = "GUIS|Compass")
	float GetHeading() const { return Heading; }

	UFUNCTION(BlueprintCallable, Category = "GUIS|Compass")
	void SetVisibleRange(float InDegrees);

	UFUNCTION(BlueprintCallable, Category = "GUIS|Compass")
	void SetAppearance(const FGUISCompassAppearance& InAppearance);

	// UWidget
	virtual void SynchronizeProperties() override;
	virtual void ReleaseSlateResources(bool bReleaseChildren) override;
#if WITH_EDITOR
	virtual const FText GetPaletteCategory() override;
#endif

protected:
	virtual TSharedRef<SWidget> RebuildWidget() override;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Compass", meta = (UIMin = "0", UIMax = "360"))
	float Heading = 0.f;

	// Degrees visible across the whole width (180 shows half the circle).
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Compass", meta = (ClampMin = "10", ClampMax = "360"))
	float VisibleRange = 180.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Compass")
	FGUISCompassAppearance Appearance;

private:
	TSharedPtr<SGUISCompassStrip> MyCompass;
};
