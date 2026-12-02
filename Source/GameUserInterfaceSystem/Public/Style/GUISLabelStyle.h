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
#include "GUISTypes.h"
#include "GUISLabelStyle.generated.h"

// Typography token (title, body, caption, price...). Pick variants through StyleTag (UI.Style.Label.*).
UCLASS(BlueprintType, meta = (DisplayName = "GUIS Label Style"))
class GAMEUSERINTERFACESYSTEM_API UGUISLabelStyle : public UGUISStyle
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Label")
	FGUISTextStyle TextStyle;

	// Zero keeps the wrap set on the TextBlock.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Label", meta = (ClampMin = "0"))
	float WrapTextAt = 0.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Label")
	TEnumAsByte<ETextJustify::Type> Justification = ETextJustify::Left;
};
