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
#include "GUISCheckBoxStyle.generated.h"

UCLASS(BlueprintType, meta = (DisplayName = "GUIS CheckBox Style"))
class GAMEUSERINTERFACESYSTEM_API UGUISCheckBoxStyle : public UGUISStyle
{
	GENERATED_BODY()

public:
	UGUISCheckBoxStyle();

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "CheckBox")
	FCheckBoxStyle CheckBoxStyle;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Label")
	FGUISTextStyle LabelStyle;
};
