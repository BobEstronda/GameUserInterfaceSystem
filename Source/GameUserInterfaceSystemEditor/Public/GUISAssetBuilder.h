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
#include "AssetRegistry/AssetRegistryModule.h"
#include "Blueprint/WidgetTree.h"
#include "Fonts/SlateFontInfo.h"
#include "GUISTypes.h"
#include "Misc/PackageName.h"
#include "Styling/SlateBrush.h"
#include "UObject/Package.h"
#include "WidgetBlueprint.h"

class UTexture2D;
class UUserWidget;
class UGUISUserWidget;
class UGUISStyle;
struct FGUISStyleRules;

// Helpers to author GUIS content from code: style assets, themes, Widget Blueprints and UI textures.
// Used by the plugin examples and by projects that generate their screens (so a layout lives in a diffable .cpp,
// and regenerating is one console command).
//
// Convention: creation never overwrites. An asset that already exists is returned as is, so hand edits survive;
// delete it to have it generated again.
namespace GUISAssetBuilder
{
	// Asset loading / saving

	// Loads /Path/Name.Name, or null.
	GAMEUSERINTERFACESYSTEMEDITOR_API UObject* FindAsset(const FString& PackageName);

	GAMEUSERINTERFACESYSTEMEDITOR_API bool SaveAsset(UObject* Asset);

	// Creates a data asset. Returns null (and the existing asset in OutAsset) when it already exists.
	template <typename TAsset>
	TAsset* NewDataAsset(const FString& PackageName, TAsset*& OutAsset)
	{
		if (TAsset* Existing = Cast<TAsset>(FindAsset(PackageName)))
		{
			UE_LOG(LogGUIS, Display, TEXT("Reusing existing %s"), *PackageName);
			OutAsset = Existing;
			return nullptr;
		}

		UPackage* Package = CreatePackage(*PackageName);
		OutAsset = NewObject<TAsset>(Package, *FPackageName::GetShortName(PackageName), RF_Public | RF_Standalone);
		FAssetRegistryModule::AssetCreated(OutAsset);
		return OutAsset;
	}

	// Imports a PNG/TGA/... as a UI texture (no mips, UserInterface2D compression, UI texture group).
	// Existing textures are kept unless bReplace.
	GAMEUSERINTERFACESYSTEMEDITOR_API UTexture2D* ImportUITexture(const FString& SourceFile, const FString& PackageName, bool bReplace = false);

	// Reads a PNG/JPG/TGA/... into 8-bit BGRA pixels.
	GAMEUSERINTERFACESYSTEMEDITOR_API bool LoadImagePixels(const FString& SourceFile, int32& OutWidth, int32& OutHeight, TArray<FColor>& OutPixels);

	// Creates (or, with bReplace, rewrites) a UI texture asset from pixels: sRGB, no mips, UserInterface2D, UI group.
	GAMEUSERINTERFACESYSTEMEDITOR_API UTexture2D* CreateUITexture(const FString& PackageName, int32 Width, int32 Height, const TArray<FColor>& Pixels, bool bReplace = false);

	// Font asset with one typeface per TTF/OTF file ({"Regular", "/path/Font-Regular.ttf"}, ...). Font faces are
	// created next to it (<FontName>_<Typeface>). Existing fonts are kept.
	GAMEUSERINTERFACESYSTEMEDITOR_API UObject* CreateFont(const FString& PackageName, const TArray<TPair<FName, FString>>& TypefaceFiles);

	// Renders a widget to a PNG (two passes so fonts and layout settle). Transparent pixels are composited over Backdrop.
	GAMEUSERINTERFACESYSTEMEDITOR_API bool RenderWidgetToPng(UUserWidget* Widget, const FIntPoint& Size, const FString& Filename, const FLinearColor& Backdrop);

	// Properties

	// Sets a (possibly protected) property from its text form, the same way the details panel does.
	GAMEUSERINTERFACESYSTEMEDITOR_API bool SetProperty(UObject* Object, const TCHAR* PropertyName, const FString& Value);

	// Sets a (possibly protected) property of type T directly (brushes, arrays, classes: values awkward as text).
	template <typename T>
	bool SetPropertyValue(UObject* Object, const TCHAR* PropertyName, const T& Value)
	{
		FProperty* Property = FindFProperty<FProperty>(Object->GetClass(), PropertyName);
		if (!Property || Property->GetSize() != sizeof(T))
		{
			UE_LOG(LogGUIS, Error, TEXT("%s has no property %s of the expected type"), *Object->GetClass()->GetName(), PropertyName);
			return false;
		}
		*Property->ContainerPtrToValuePtr<T>(Object) = Value;
		return true;
	}

	// INVTEXT("...") form for FText properties (escapes quotes).
	GAMEUSERINTERFACESYSTEMEDITOR_API FString TextValue(const FString& InText);

	// (TagName="...") form for FGameplayTag properties.
	GAMEUSERINTERFACESYSTEMEDITOR_API FString TagValue(const FString& InTag);

	// Brushes and fonts

	GAMEUSERINTERFACESYSTEMEDITOR_API FSlateBrush RoundedBrush(const FLinearColor& Fill, float Radius, const FLinearColor& OutlineColor = FLinearColor::Transparent, float OutlineWidth = 0.f);

	GAMEUSERINTERFACESYSTEMEDITOR_API FSlateBrush ImageBrush(UObject* Resource, const FVector2D& Size, const FLinearColor& Tint = FLinearColor::White);

	// Font from a UFont asset (default: engine Roboto). Typeface is the face name inside the font ("Regular", "Bold"...).
	GAMEUSERINTERFACESYSTEMEDITOR_API FSlateFontInfo Font(float Size, const TCHAR* Typeface, const TCHAR* FontObjectPath = nullptr);

	GAMEUSERINTERFACESYSTEMEDITOR_API FGUISTextStyle TextStyle(float Size, const TCHAR* Typeface, const FSlateColor& Color = FSlateColor::UseForeground(), const TCHAR* FontObjectPath = nullptr);

	// Style rules

	GAMEUSERINTERFACESYSTEMEDITOR_API void AddClassStyle(FGUISStyleRules& Rules, const UClass* WidgetClass, UGUISStyle* Style);

	GAMEUSERINTERFACESYSTEMEDITOR_API void AddTaggedStyle(FGUISStyleRules& Rules, const FString& Tag, UGUISStyle* Style);

	// Widget Blueprints

	struct GAMEUSERINTERFACESYSTEMEDITOR_API FWidgetBuilder
	{
		UWidgetBlueprint* Blueprint = nullptr;

		// Returns false when the blueprint already existed (Blueprint is then the existing one and must not be rebuilt).
		bool Begin(const FString& PackageName, UClass* ParentClass);

		// Adds a named widget (exposed as a variable so BindWidget and the graph can reach it).
		template <typename TWidget>
		TWidget* Add(const FString& Name, UClass* Class = TWidget::StaticClass())
		{
			TWidget* Widget = Blueprint->WidgetTree->ConstructWidget<TWidget>(Class, FName(*Name));
			Widget->bIsVariable = true;
			Blueprint->OnVariableAdded(Widget->GetFName());
			return Widget;
		}

		// Same as Add, for layout-only widgets that do not need a variable.
		template <typename TWidget>
		TWidget* AddPanel(const FString& Name, UClass* Class = TWidget::StaticClass())
		{
			TWidget* Widget = Blueprint->WidgetTree->ConstructWidget<TWidget>(Class, FName(*Name));
			Widget->bIsVariable = false;
			Blueprint->OnVariableAdded(Widget->GetFName()); // every widget of the tree needs its GUID, variable or not
			return Widget;
		}

		// Unique name from a prefix (Label_0, Label_1...), for repeated widgets.
		FString MakeName(const FString& Prefix);

		void SetRoot(UWidget* Root) { Blueprint->WidgetTree->RootWidget = Root; }

		// Puts Content in a named slot of a user widget placed in this tree (e.g. the "Content" slot of a GUIS panel).
		void SetSlotContent(UUserWidget* Owner, FName SlotName, UWidget* Content);

		// Class defaults of the generated class (screen input mode, style source...). Valid after Begin.
		UObject* GetDefaults() const;

		// Compiles and saves. Returns the generated class.
		UClass* Finish();

		// Compiles, lets SetDefaults edit the class defaults of the compiled class (values set on the defaults before
		// the compile do not survive it), then saves.
		UClass* Finish(TFunctionRef<void(UObject* Defaults)> SetDefaults);

	private:
		TMap<FString, int32> NameCounters;
	};
}
