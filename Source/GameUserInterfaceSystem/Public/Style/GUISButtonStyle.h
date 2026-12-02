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
#include "GUISButtonStyle.generated.h"

UCLASS(BlueprintType, meta = (DisplayName = "GUIS Button Style"))
class GAMEUSERINTERFACESYSTEM_API UGUISButtonStyle : public UGUISStyle
{
	GENERATED_BODY()

public:
	UGUISButtonStyle();

	// Brushes, paddings, sounds and per-state foreground colors (labels using "Use Foreground" follow them).
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Button")
	FButtonStyle ButtonStyle;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Button", meta = (InlineEditConditionToggle))
	bool bUseSelectedStyle = false;

	// Used instead of ButtonStyle while a toggleable button is selected.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Button", meta = (EditCondition = "bUseSelectedStyle"))
	FButtonStyle SelectedButtonStyle;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Label")
	FGUISTextStyle LabelStyle;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Icon")
	FSlateColor IconTint = FLinearColor::White;

	// Zero keeps the size of the icon brush.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Icon")
	FVector2D IconSize = FVector2D::ZeroVector;
};
