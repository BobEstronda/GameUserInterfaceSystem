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
#include "Widgets/GUISUserWidget.h"
#include "GUISPanel.generated.h"

class UBackgroundBlur;
class UBorder;
class UNamedSlot;

// Themable surface (card, toolbar, floating panel). Content goes in the "Content" named slot,
// so one panel Blueprint serves every card of the same look.
//
// Required component:  UBorder         "Background"
// Optional components: UBackgroundBlur "Blur" (parent of Background), UNamedSlot "Content"
UCLASS(Abstract, meta = (DisableNativeTick))
class GAMEUSERINTERFACESYSTEM_API UGUISPanel : public UGUISUserWidget
{
	GENERATED_BODY()

public:
	// UGUISUserWidget
	virtual const UClass* GetStyleClass() const override;

	UFUNCTION(BlueprintPure, Category = "GUIS|Panel")
	UBorder* GetBackground() const { return Background; }

protected:
	// UGUISUserWidget
	virtual void ApplyStyle_Implementation(UGUISStyle* Style) override;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidget))
	TObjectPtr<UBorder> Background;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UBackgroundBlur> Blur;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UNamedSlot> Content;
};
