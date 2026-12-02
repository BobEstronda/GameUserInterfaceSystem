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
#include "GUISLabel.generated.h"

class UTextBlock;

// Text that takes its typography from the theme (StyleTag UI.Style.Label.Title, .Body, .Caption...),
// so a font or color change is one style asset instead of every TextBlock of the project.
//
// Required component: UTextBlock "TextBlock"
UCLASS(Abstract, meta = (DisableNativeTick))
class GAMEUSERINTERFACESYSTEM_API UGUISLabel : public UGUISUserWidget
{
	GENERATED_BODY()

public:
	// UGUISUserWidget
	virtual const UClass* GetStyleClass() const override;

	UFUNCTION(BlueprintCallable, Category = "GUIS|Label")
	void SetText(const FText& InText);

	UFUNCTION(BlueprintPure, Category = "GUIS|Label")
	FText GetText() const { return Text; }

	UFUNCTION(BlueprintPure, Category = "GUIS|Label")
	UTextBlock* GetTextBlock() const { return TextBlock; }

protected:
	// UUserWidget
	virtual void NativePreConstruct() override;

	// UGUISUserWidget
	virtual void ApplyStyle_Implementation(UGUISStyle* Style) override;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Label", meta = (MultiLine = "true"))
	FText Text;

	// Wraps at the width the layout gives the label (paragraphs in dialogs, long names).
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Label")
	bool bAutoWrapText = false;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidget))
	TObjectPtr<UTextBlock> TextBlock;
};
