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
#include "Subsystems/EngineSubsystem.h"
#include "GameplayTagContainer.h"
#include "UObject/TopLevelAssetPath.h"
#include "GUISStyleSubsystem.generated.h"

class UGUISStyle;
class UGUISTheme;
struct FGUISStyleRules;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FGUISOnThemeChanged, UGUISTheme*, NewTheme);

// Owns the active theme and resolves which style a widget should use.
// Engine subsystem so the same resolution runs in the UMG designer, in PIE and in packaged builds.
//
// Resolution order (first match wins):
//   1. Widget StyleTag (and its parent tags)  -> theme, then project settings
//   2. Widget class, most derived first       -> theme, then project settings
UCLASS()
class GAMEUSERINTERFACESYSTEM_API UGUISStyleSubsystem : public UEngineSubsystem
{
	GENERATED_BODY()

public:
	static UGUISStyleSubsystem* Get();

	virtual void Deinitialize() override;

	// Theme

	// Swaps the active theme and restyles every live widget. Null goes back to the default theme from the project settings.
	UFUNCTION(BlueprintCallable, Category = "GUIS|Style")
	void SetActiveTheme(UGUISTheme* NewTheme);

	UFUNCTION(BlueprintCallable, Category = "GUIS|Style")
	void ResetToDefaultTheme() { SetActiveTheme(nullptr); }

	// The theme currently in effect (runtime theme, or the project default).
	UFUNCTION(BlueprintPure, Category = "GUIS|Style")
	UGUISTheme* GetActiveTheme();

	// Resolution

	// Returns the style for a widget class/tag, or null when no rule matches. Only styles of ExpectedClass are returned.
	UGUISStyle* ResolveStyle(const UClass* WidgetClass, const FGameplayTag& StyleTag, const UClass* ExpectedClass);

	// Style registered for a tag (with parent tag fallback), regardless of widget class.
	UFUNCTION(BlueprintPure, Category = "GUIS|Style")
	UGUISStyle* FindStyleByTag(FGameplayTag StyleTag);

	// Notifications

	// Rebuilds the lookup tables (settings or theme rules changed) and restyles live widgets.
	void InvalidateStyles();

	// Restyles live widgets without rebuilding the tables (a style asset was edited).
	void NotifyStylesChanged();

	// Native listeners (widgets bind here while constructed).
	FSimpleMulticastDelegate& OnStylesChanged() { return StylesChangedEvent; }

	UPROPERTY(BlueprintAssignable, Category = "GUIS|Style")
	FGUISOnThemeChanged OnThemeChanged;

private:
	void RebuildCacheIfNeeded();
	void AddRules(const FGUISStyleRules& Rules);
	UGUISStyle* FindTaggedStyle(const FGameplayTag& StyleTag, const UClass* ExpectedClass) const;

	// Theme set at runtime. Null means "use the project default".
	UPROPERTY(Transient)
	TObjectPtr<UGUISTheme> RuntimeTheme;

	// Loaded copy of UGUISSettings::DefaultTheme.
	UPROPERTY(Transient)
	TObjectPtr<UGUISTheme> DefaultTheme;

	// Settings rules merged with the theme rules (theme wins). Keeps the styles loaded.
	UPROPERTY(Transient)
	TMap<FTopLevelAssetPath, TObjectPtr<UGUISStyle>> ClassStyleCache;

	UPROPERTY(Transient)
	TMap<FGameplayTag, TObjectPtr<UGUISStyle>> TagStyleCache;

	bool bCacheDirty = true;

	FSimpleMulticastDelegate StylesChangedEvent;
};
