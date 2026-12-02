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
#include "GameplayTagContainer.h"
#include "Fonts/SlateFontInfo.h"
#include "Styling/SlateColor.h"
#include "Styling/SlateTypes.h"
#include "GUISTypes.generated.h"

class UTextBlock;
class UGUISStyle;
class UGUISUserWidget;

GAMEUSERINTERFACESYSTEM_API DECLARE_LOG_CATEGORY_EXTERN(LogGUIS, Log, All);

// Where a widget takes its style from.
UENUM(BlueprintType)
enum class EGUISStyleSource : uint8
{
	// Resolved from the active theme and the project settings: StyleTag first, then the widget class hierarchy.
	Theme,

	// Uses the StyleAsset set on the widget itself (instance or class defaults).
	Asset,

	// No style is applied: keeps whatever was authored in the widget designer.
	None
};

// Input configuration a screen requests while it is the active top screen.
UENUM(BlueprintType)
enum class EGUISInputMode : uint8
{
	// Does not request anything: the next screen below decides.
	Inherit,

	// Game only (FInputModeGameOnly).
	Game,

	// UI only (FInputModeUIOnly).
	Menu,

	// Game and UI (FInputModeGameAndUI).
	GameAndMenu
};

// How a layer presents the screens pushed into it.
UENUM(BlueprintType)
enum class EGUISLayerMode : uint8
{
	// Only the top screen is visible and active (menus, modals).
	Stack,

	// Every screen is visible and active at the same time (HUD).
	Overlay
};

// Text appearance applied to UTextBlock labels owned by the controls.
// Color defaults to "Use Foreground" so labels placed inside a button/checkbox follow its per-state foreground color.
USTRUCT(BlueprintType)
struct GAMEUSERINTERFACESYSTEM_API FGUISTextStyle
{
	GENERATED_BODY()

	// Left without a font object, the label keeps the font authored in the designer.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Text")
	FSlateFontInfo Font;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Text")
	FSlateColor Color = FSlateColor::UseForeground();

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Text")
	FVector2D ShadowOffset = FVector2D::ZeroVector;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Text")
	FLinearColor ShadowColor = FLinearColor::Transparent;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Text")
	ETextTransformPolicy TransformPolicy = ETextTransformPolicy::None;

	void ApplyTo(UTextBlock* TextBlock) const;
};

// Style lookup tables. Used by the developer settings (project fallback) and by themes (runtime skin).
USTRUCT(BlueprintType)
struct GAMEUSERINTERFACESYSTEM_API FGUISStyleRules
{
	GENERATED_BODY()

	// Default style per widget class. The most derived class in a widget's hierarchy wins,
	// so a style for UGUISButton covers every button and one for WBP_BigButton overrides it.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Style", meta = (AllowAbstract = "true"))
	TMap<TSoftClassPtr<UGUISUserWidget>, TSoftObjectPtr<UGUISStyle>> ClassStyles;

	// Named variants / exceptions, picked through the widget's StyleTag. Falls back to parent tags
	// (UI.Style.Button.Primary.Large -> UI.Style.Button.Primary) before the class defaults.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Style", meta = (Categories = "UI.Style"))
	TMap<FGameplayTag, TSoftObjectPtr<UGUISStyle>> TaggedStyles;
};
