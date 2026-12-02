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
#include "GUISComboBoxStyle.generated.h"

UCLASS(BlueprintType, meta = (DisplayName = "GUIS ComboBox Style"))
class GAMEUSERINTERFACESYSTEM_API UGUISComboBoxStyle : public UGUISStyle
{
	GENERATED_BODY()

public:
	UGUISComboBoxStyle();

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "ComboBox")
	FComboBoxStyle ComboBoxStyle;

	// Rows of the dropdown list (hover/selected brushes and text colors).
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "ComboBox")
	FTableRowStyle ItemStyle;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "ComboBox")
	FMargin ContentPadding = FMargin(4.f, 2.f);

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "ComboBox", meta = (ClampMin = "0"))
	float MaxListHeight = 450.f;

	// Text of the selected option and of every dropdown row. UComboBoxString fixes its foreground color when it is
	// constructed, so prefer an explicit Color here over "Use Foreground" and pick ItemStyle rows that contrast with it.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Label")
	FGUISTextStyle ItemTextStyle;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Label")
	FGUISTextStyle LabelStyle;
};
