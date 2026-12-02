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
#include "Style/GUISStyle.h"
#include "Styling/SlateBrush.h"
#include "GUISPanelStyle.generated.h"

// Surface of a UGUISPanel: background brush, padding and optional background blur (frosted glass).
UCLASS(BlueprintType, meta = (DisplayName = "GUIS Panel Style"))
class GAMEUSERINTERFACESYSTEM_API UGUISPanelStyle : public UGUISStyle
{
	GENERATED_BODY()

public:
	// Drawn behind the content. A translucent rounded box over a blur gives the frosted glass look.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Panel")
	FSlateBrush BackgroundBrush;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Panel")
	FMargin Padding = FMargin(12.f);

	// Tint multiplied into the content.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Panel")
	FLinearColor ContentColor = FLinearColor::White;

	// Blur of whatever is behind the panel. Zero disables it (the Blur component is then not drawn at all).
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Blur", meta = (ClampMin = "0", ClampMax = "100"))
	float BlurStrength = 0.f;

	// Should match the corner radius of BackgroundBrush so the blur does not bleed out of the rounded corners.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Blur")
	FVector4 BlurCornerRadius = FVector4(0.f, 0.f, 0.f, 0.f);
};
