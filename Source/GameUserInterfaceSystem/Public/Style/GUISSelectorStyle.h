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
#include "Styling/SlateTypes.h"
#include "GUISTypes.h"
#include "GUISSelectorStyle.generated.h"

UCLASS(BlueprintType, meta = (DisplayName = "GUIS Selector Style"))
class GAMEUSERINTERFACESYSTEM_API UGUISSelectorStyle : public UGUISStyle
{
	GENERATED_BODY()

public:
	UGUISSelectorStyle();

	// Previous / next buttons.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Arrows")
	FButtonStyle ArrowButtonStyle;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Arrows")
	FSlateColor ArrowTint = FLinearColor::White;

	// Zero keeps the size of the arrow brushes.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Arrows")
	FVector2D ArrowSize = FVector2D::ZeroVector;

	// Current option.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Value")
	FGUISTextStyle ValueStyle;

	// "2/7" readout and the pill behind it.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Position")
	FGUISTextStyle PositionStyle;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Position")
	FSlateBrush PositionBrush;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Position")
	FMargin PositionPadding = FMargin(6.f, 1.f);
};
