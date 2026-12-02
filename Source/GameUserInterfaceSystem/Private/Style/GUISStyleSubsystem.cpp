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

#include "Style/GUISStyleSubsystem.h"

#include "Engine/Engine.h"
#include "GUISSettings.h"
#include "GUISTypes.h"
#include "Style/GUISStyle.h"
#include "Style/GUISTheme.h"
#include "Widgets/GUISUserWidget.h"

UGUISStyleSubsystem* UGUISStyleSubsystem::Get()
{
	return GEngine ? GEngine->GetEngineSubsystem<UGUISStyleSubsystem>() : nullptr;
}

void UGUISStyleSubsystem::Deinitialize()
{
	StylesChangedEvent.Clear();
	ClassStyleCache.Reset();
	TagStyleCache.Reset();
	RuntimeTheme = nullptr;
	DefaultTheme = nullptr;

	Super::Deinitialize();
}

// Theme

void UGUISStyleSubsystem::SetActiveTheme(UGUISTheme* NewTheme)
{
	if (RuntimeTheme == NewTheme)
	{
		return;
	}

	RuntimeTheme = NewTheme;
	InvalidateStyles();
	OnThemeChanged.Broadcast(GetActiveTheme());
}

UGUISTheme* UGUISStyleSubsystem::GetActiveTheme()
{
	RebuildCacheIfNeeded();
	return RuntimeTheme ? RuntimeTheme.Get() : DefaultTheme.Get();
}

// Resolution

UGUISStyle* UGUISStyleSubsystem::ResolveStyle(const UClass* WidgetClass, const FGameplayTag& StyleTag, const UClass* ExpectedClass)
{
	if (!ExpectedClass)
	{
		return nullptr;
	}

	RebuildCacheIfNeeded();

	// 1. Variant / exception by tag.
	if (UGUISStyle* TaggedStyle = FindTaggedStyle(StyleTag, ExpectedClass))
	{
		return TaggedStyle;
	}

	// 2. Class default, most derived class first (WBP_BigButton_C -> WBP_Button_C -> UGUISButton).
	if (!ClassStyleCache.IsEmpty())
	{
		for (const UClass* Class = WidgetClass; Class && Class->IsChildOf<UGUISUserWidget>(); Class = Class->GetSuperClass())
		{
			const TObjectPtr<UGUISStyle>* Found = ClassStyleCache.Find(FTopLevelAssetPath(Class));
			if (Found && *Found && (*Found)->IsA(ExpectedClass))
			{
				return *Found;
			}
		}
	}

	return nullptr;
}

UGUISStyle* UGUISStyleSubsystem::FindStyleByTag(FGameplayTag StyleTag)
{
	RebuildCacheIfNeeded();
	return FindTaggedStyle(StyleTag, UGUISStyle::StaticClass());
}

UGUISStyle* UGUISStyleSubsystem::FindTaggedStyle(const FGameplayTag& StyleTag, const UClass* ExpectedClass) const
{
	for (FGameplayTag Tag = StyleTag; Tag.IsValid(); Tag = Tag.RequestDirectParent())
	{
		const TObjectPtr<UGUISStyle>* Found = TagStyleCache.Find(Tag);
		if (Found && *Found && (*Found)->IsA(ExpectedClass))
		{
			return *Found;
		}
	}
	return nullptr;
}

// Notifications

void UGUISStyleSubsystem::InvalidateStyles()
{
	bCacheDirty = true;
	NotifyStylesChanged();
}

void UGUISStyleSubsystem::NotifyStylesChanged()
{
	StylesChangedEvent.Broadcast();
}

// Cache

void UGUISStyleSubsystem::RebuildCacheIfNeeded()
{
	if (!bCacheDirty)
	{
		return;
	}
	bCacheDirty = false;

	ClassStyleCache.Reset();
	TagStyleCache.Reset();

	const UGUISSettings* Settings = UGUISSettings::Get();
	DefaultTheme = Settings->DefaultTheme.LoadSynchronous();

	// Settings first, theme after: TMap::Add replaces, so the theme overrides the project fallback.
	AddRules(Settings->StyleRules);

	if (const UGUISTheme* Theme = RuntimeTheme ? RuntimeTheme.Get() : DefaultTheme.Get())
	{
		AddRules(Theme->Rules);
	}

	UE_LOG(LogGUIS, Verbose, TEXT("Style cache rebuilt: %d class styles, %d tagged styles."), ClassStyleCache.Num(), TagStyleCache.Num());
}

void UGUISStyleSubsystem::AddRules(const FGUISStyleRules& Rules)
{
	for (const TPair<TSoftClassPtr<UGUISUserWidget>, TSoftObjectPtr<UGUISStyle>>& Pair : Rules.ClassStyles)
	{
		if (Pair.Key.IsNull())
		{
			continue;
		}

		if (UGUISStyle* Style = Pair.Value.LoadSynchronous())
		{
			ClassStyleCache.Add(Pair.Key.ToSoftObjectPath().GetAssetPath(), Style);
		}
	}

	for (const TPair<FGameplayTag, TSoftObjectPtr<UGUISStyle>>& Pair : Rules.TaggedStyles)
	{
		if (!Pair.Key.IsValid())
		{
			continue;
		}

		if (UGUISStyle* Style = Pair.Value.LoadSynchronous())
		{
			TagStyleCache.Add(Pair.Key, Style);
		}
	}
}
