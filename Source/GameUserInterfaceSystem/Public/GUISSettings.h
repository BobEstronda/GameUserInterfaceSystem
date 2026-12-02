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
#include "Engine/DeveloperSettings.h"
#include "InputCoreTypes.h"
#include "GUISTypes.h"
#include "GUISSettings.generated.h"

class UGUISLayout;
class UGUISTheme;

// Project Settings > Plugins > Game User Interface System
UCLASS(Config = Game, DefaultConfig, meta = (DisplayName = "Game User Interface System"))
class GAMEUSERINTERFACESYSTEM_API UGUISSettings : public UDeveloperSettings
{
	GENERATED_BODY()

public:
	UGUISSettings();

	static const UGUISSettings* Get() { return GetDefault<UGUISSettings>(); }

	virtual FName GetCategoryName() const override { return TEXT("Plugins"); }

#if WITH_EDITOR
	virtual void PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent) override;
#endif

	// Layout

	// Root widget created for every local player. Holds the UGUISLayer widgets.
	UPROPERTY(Config, EditAnywhere, Category = "Layout")
	TSoftClassPtr<UGUISLayout> LayoutClass;

	// Creates the layout as soon as the local player receives a player controller.
	UPROPERTY(Config, EditAnywhere, Category = "Layout")
	bool bCreateLayoutAutomatically = true;

	UPROPERTY(Config, EditAnywhere, Category = "Layout")
	int32 LayoutZOrder = 0;

	// Input

	// Applied when no active screen requests an input mode (e.g. after the last menu closes).
	// Inherit leaves the player controller untouched.
	UPROPERTY(Config, EditAnywhere, Category = "Input")
	EGUISInputMode DefaultInputMode = EGUISInputMode::Game;

	UPROPERTY(Config, EditAnywhere, Category = "Input", meta = (EditCondition = "DefaultInputMode != EGUISInputMode::Inherit"))
	bool bShowMouseCursorByDefault = false;

	// Keys that trigger the back action on the focused screen.
	UPROPERTY(Config, EditAnywhere, Category = "Input")
	TArray<FKey> BackKeys;

	// Style

	// Theme active when the game starts. Can be swapped at runtime via UGUISStyleSubsystem::SetActiveTheme.
	UPROPERTY(Config, EditAnywhere, Category = "Style")
	TSoftObjectPtr<UGUISTheme> DefaultTheme;

	// Project-wide fallback styles. The active theme overrides any entry defined here.
	UPROPERTY(Config, EditAnywhere, Category = "Style")
	FGUISStyleRules StyleRules;
};
