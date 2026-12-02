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

#include "GUISAssetBuilder.h"

#include "Blueprint/UserWidget.h"
#include "Blueprint/WidgetBlueprintGeneratedClass.h"
#include "Brushes/SlateRoundedBoxBrush.h"
#include "Engine/Font.h"
#include "Engine/FontFace.h"
#include "Engine/Texture2D.h"
#include "Engine/TextureRenderTarget2D.h"
#include "Factories/TextureFactory.h"
#include "GameplayTagContainer.h"
#include "IImageWrapper.h"
#include "IImageWrapperModule.h"
#include "ImageUtils.h"
#include "Kismet2/KismetEditorUtilities.h"
#include "Misc/FileHelper.h"
#include "Misc/Paths.h"
#include "Modules/ModuleManager.h"
#include "RenderingThread.h"
#include "Slate/WidgetRenderer.h"
#include "Style/GUISStyle.h"
#include "TextureResource.h"
#include "UObject/SavePackage.h"
#include "Widgets/GUISUserWidget.h"

namespace GUISAssetBuilder
{
	static void ApplyUITextureSettings(UTexture2D* Texture)
	{
		Texture->CompressionSettings = TC_EditorIcon; // "UserInterface2D (RGBA)": no block compression artifacts on thin strokes
		Texture->LODGroup = TEXTUREGROUP_UI;
		Texture->MipGenSettings = TMGS_NoMipmaps;
		Texture->SRGB = true;
		Texture->NeverStream = true;
		Texture->Filter = TF_Bilinear;
	}

	bool LoadImagePixels(const FString& SourceFile, int32& OutWidth, int32& OutHeight, TArray<FColor>& OutPixels)
	{
		TArray64<uint8> FileData;
		if (!FFileHelper::LoadFileToArray(FileData, *SourceFile))
		{
			UE_LOG(LogGUIS, Error, TEXT("Could not read %s"), *SourceFile);
			return false;
		}

		IImageWrapperModule& ImageWrapperModule = FModuleManager::LoadModuleChecked<IImageWrapperModule>(TEXT("ImageWrapper"));
		const EImageFormat Format = ImageWrapperModule.DetectImageFormat(FileData.GetData(), FileData.Num());
		TSharedPtr<IImageWrapper> Wrapper = ImageWrapperModule.CreateImageWrapper(Format);

		TArray64<uint8> Raw;
		if (!Wrapper || !Wrapper->SetCompressed(FileData.GetData(), FileData.Num()) || !Wrapper->GetRaw(ERGBFormat::BGRA, 8, Raw))
		{
			UE_LOG(LogGUIS, Error, TEXT("Could not decode %s"), *SourceFile);
			return false;
		}

		OutWidth = Wrapper->GetWidth();
		OutHeight = Wrapper->GetHeight();
		OutPixels.SetNumUninitialized(OutWidth * OutHeight);
		FMemory::Memcpy(OutPixels.GetData(), Raw.GetData(), OutPixels.Num() * sizeof(FColor));
		return true;
	}

	UTexture2D* CreateUITexture(const FString& PackageName, int32 Width, int32 Height, const TArray<FColor>& Pixels, bool bReplace)
	{
		UTexture2D* Texture = Cast<UTexture2D>(FindAsset(PackageName));
		if (Texture && !bReplace)
		{
			return Texture;
		}
		if (!ensure(Pixels.Num() == Width * Height))
		{
			return nullptr;
		}

		if (!Texture)
		{
			UPackage* Package = CreatePackage(*PackageName);
			Texture = NewObject<UTexture2D>(Package, *FPackageName::GetShortName(PackageName), RF_Public | RF_Standalone);
			FAssetRegistryModule::AssetCreated(Texture);
		}

		Texture->PreEditChange(nullptr);
		Texture->Source.Init(Width, Height, 1, 1, TSF_BGRA8, reinterpret_cast<const uint8*>(Pixels.GetData()));
		ApplyUITextureSettings(Texture);
		Texture->PostEditChange();

		SaveAsset(Texture);
		return Texture;
	}

	UObject* CreateFont(const FString& PackageName, const TArray<TPair<FName, FString>>& TypefaceFiles)
	{
		if (UFont* Existing = Cast<UFont>(FindAsset(PackageName)))
		{
			return Existing;
		}

		const FString FolderPath = FPackageName::GetLongPackagePath(PackageName);
		const FString FontName = FPackageName::GetShortName(PackageName);

		UPackage* FontPackage = CreatePackage(*PackageName);
		UFont* Font = NewObject<UFont>(FontPackage, *FontName, RF_Public | RF_Standalone);
		Font->FontCacheType = EFontCacheType::Runtime;

		FCompositeFont& Composite = Font->GetMutableInternalCompositeFont();
		for (const TPair<FName, FString>& Entry : TypefaceFiles)
		{
			TArray<uint8> Bytes;
			if (!FFileHelper::LoadFileToArray(Bytes, *Entry.Value))
			{
				UE_LOG(LogGUIS, Error, TEXT("Could not read font %s"), *Entry.Value);
				continue;
			}

			const FString FacePackageName = FolderPath / FString::Printf(TEXT("%s_%s"), *FontName, *Entry.Key.ToString());
			UFontFace* Face = Cast<UFontFace>(FindAsset(FacePackageName));
			if (!Face)
			{
				UPackage* FacePackage = CreatePackage(*FacePackageName);
				Face = NewObject<UFontFace>(FacePackage, *FPackageName::GetShortName(FacePackageName), RF_Public | RF_Standalone);
				Face->InitializeFromBulkData(Entry.Value, EFontHinting::Default, Bytes.GetData(), Bytes.Num());
				Face->LoadingPolicy = EFontLoadingPolicy::Inline;
				Face->CacheSubFaces();
				FAssetRegistryModule::AssetCreated(Face);
				SaveAsset(Face);
			}

			FTypefaceEntry& Typeface = Composite.DefaultTypeface.Fonts.Add_GetRef(FTypefaceEntry(Entry.Key));
			Typeface.Font = FFontData(Face);
		}

		FAssetRegistryModule::AssetCreated(Font);
		Font->PostEditChange();
		SaveAsset(Font);
		return Font;
	}

	bool RenderWidgetToPng(UUserWidget* Widget, const FIntPoint& Size, const FString& Filename, const FLinearColor& Backdrop)
	{
		TSharedRef<SWidget> SlateWidget = Widget->TakeWidget();

		FWidgetRenderer Renderer(/*bUseGammaCorrection*/ false);
		UTextureRenderTarget2D* Target = Renderer.DrawWidget(SlateWidget, FVector2D(Size));
		Target->AddToRoot();

		// Second pass: fonts and layout settle after the first draw.
		Renderer.DrawWidget(Target, SlateWidget, FVector2D(Size), 0.f);
		FlushRenderingCommands();

		TArray<FColor> Pixels;
		const bool bRead = Target->GameThread_GetRenderTargetResource()->ReadPixels(Pixels);
		Target->RemoveFromRoot();
		if (!bRead || Pixels.Num() != Size.X * Size.Y)
		{
			UE_LOG(LogGUIS, Error, TEXT("Could not read back %s"), *Filename);
			return false;
		}

		// The render target holds linear color: composite over the backdrop and encode to sRGB once for the PNG.
		for (FColor& Pixel : Pixels)
		{
			const float Alpha = Pixel.A / 255.f;
			const FLinearColor Source(Pixel.R / 255.f, Pixel.G / 255.f, Pixel.B / 255.f, 1.f);
			Pixel = FMath::Lerp(Backdrop, Source, Alpha).ToFColorSRGB();
			Pixel.A = 255;
		}

		TArray64<uint8> Png;
		FImageUtils::PNGCompressImageArray(Size.X, Size.Y, Pixels, Png);
		const bool bSaved = FFileHelper::SaveArrayToFile(Png, *Filename);
		UE_LOG(LogGUIS, Display, TEXT("%s preview %s"), bSaved ? TEXT("Wrote") : TEXT("FAILED to write"), *Filename);
		return bSaved;
	}

	UObject* FindAsset(const FString& PackageName)
	{
		const FString ObjectPath = PackageName + TEXT(".") + FPackageName::GetShortName(PackageName);
		return LoadObject<UObject>(nullptr, *ObjectPath, nullptr, LOAD_NoWarn | LOAD_Quiet);
	}

	bool SaveAsset(UObject* Asset)
	{
		UPackage* Package = Asset->GetPackage();
		const FString Filename = FPackageName::LongPackageNameToFilename(Package->GetName(), FPackageName::GetAssetPackageExtension());

		FSavePackageArgs Args;
		Args.TopLevelFlags = RF_Public | RF_Standalone;
		Args.SaveFlags = SAVE_NoError;
		const bool bSaved = UPackage::SavePackage(Package, Asset, *Filename, Args);
		UE_LOG(LogGUIS, Display, TEXT("%s %s"), bSaved ? TEXT("Saved") : TEXT("FAILED to save"), *Filename);
		return bSaved;
	}

	UTexture2D* ImportUITexture(const FString& SourceFile, const FString& PackageName, bool bReplace)
	{
		if (!bReplace)
		{
			if (UTexture2D* Existing = Cast<UTexture2D>(FindAsset(PackageName)))
			{
				return Existing;
			}
		}

		TArray<uint8> Data;
		if (!FFileHelper::LoadFileToArray(Data, *SourceFile))
		{
			UE_LOG(LogGUIS, Error, TEXT("Could not read %s"), *SourceFile);
			return nullptr;
		}

		UTextureFactory* Factory = NewObject<UTextureFactory>();
		Factory->AddToRoot();
		Factory->SuppressImportOverwriteDialog();

		UPackage* Package = CreatePackage(*PackageName);
		const uint8* Begin = Data.GetData();
		const FString Extension = FPaths::GetExtension(SourceFile);
		UTexture2D* Texture = Cast<UTexture2D>(Factory->FactoryCreateBinary(UTexture2D::StaticClass(), Package,
			*FPackageName::GetShortName(PackageName), RF_Public | RF_Standalone, nullptr, *Extension, Begin, Begin + Data.Num(), GWarn));
		Factory->RemoveFromRoot();

		if (!Texture)
		{
			UE_LOG(LogGUIS, Error, TEXT("Could not import %s"), *SourceFile);
			return nullptr;
		}

		ApplyUITextureSettings(Texture);
		Texture->PostEditChange();

		FAssetRegistryModule::AssetCreated(Texture);
		SaveAsset(Texture);
		return Texture;
	}

	bool SetProperty(UObject* Object, const TCHAR* PropertyName, const FString& Value)
	{
		FProperty* Property = FindFProperty<FProperty>(Object->GetClass(), PropertyName);
		if (!Property)
		{
			UE_LOG(LogGUIS, Error, TEXT("%s has no property %s"), *Object->GetClass()->GetName(), PropertyName);
			return false;
		}
		if (!Property->ImportText_InContainer(*Value, Object, Object, PPF_None))
		{
			UE_LOG(LogGUIS, Error, TEXT("Could not set %s.%s = %s"), *Object->GetClass()->GetName(), PropertyName, *Value);
			return false;
		}
		return true;
	}

	FString TextValue(const FString& InText)
	{
		return FString::Printf(TEXT("INVTEXT(\"%s\")"), *InText.ReplaceCharWithEscapedChar());
	}

	FString TagValue(const FString& InTag)
	{
		return FString::Printf(TEXT("(TagName=\"%s\")"), *InTag);
	}

	FSlateBrush RoundedBrush(const FLinearColor& Fill, float Radius, const FLinearColor& OutlineColor, float OutlineWidth)
	{
		FSlateBrush Brush = FSlateRoundedBoxBrush(FSlateColor(Fill), Radius);
		if (OutlineWidth > 0.f)
		{
			Brush.OutlineSettings = FSlateBrushOutlineSettings(FVector4(Radius, Radius, Radius, Radius), FSlateColor(OutlineColor), OutlineWidth);
		}
		return Brush;
	}

	FSlateBrush ImageBrush(UObject* Resource, const FVector2D& Size, const FLinearColor& Tint)
	{
		FSlateBrush Brush;
		Brush.SetResourceObject(Resource);
		Brush.ImageSize = Size;
		Brush.TintColor = FSlateColor(Tint);
		Brush.DrawAs = ESlateBrushDrawType::Image;
		return Brush;
	}

	FSlateFontInfo Font(float Size, const TCHAR* Typeface, const TCHAR* FontObjectPath)
	{
		const UObject* FontObject = LoadObject<UFont>(nullptr, FontObjectPath ? FontObjectPath : TEXT("/Engine/EngineFonts/Roboto.Roboto"));
		if (!FontObject)
		{
			FontObject = LoadObject<UFont>(nullptr, TEXT("/Engine/EngineFonts/Roboto.Roboto"));
		}
		return FSlateFontInfo(FontObject, Size, FName(Typeface));
	}

	FGUISTextStyle TextStyle(float Size, const TCHAR* Typeface, const FSlateColor& Color, const TCHAR* FontObjectPath)
	{
		FGUISTextStyle Style;
		Style.Font = Font(Size, Typeface, FontObjectPath);
		Style.Color = Color;
		return Style;
	}

	void AddClassStyle(FGUISStyleRules& Rules, const UClass* WidgetClass, UGUISStyle* Style)
	{
		Rules.ClassStyles.Add(TSoftClassPtr<UGUISUserWidget>(FSoftObjectPath(WidgetClass)), TSoftObjectPtr<UGUISStyle>(Style));
	}

	void AddTaggedStyle(FGUISStyleRules& Rules, const FString& Tag, UGUISStyle* Style)
	{
		const FGameplayTag GameplayTag = FGameplayTag::RequestGameplayTag(FName(*Tag), /*ErrorIfNotFound*/ true);
		Rules.TaggedStyles.Add(GameplayTag, TSoftObjectPtr<UGUISStyle>(Style));
	}

	// FWidgetBuilder

	bool FWidgetBuilder::Begin(const FString& PackageName, UClass* ParentClass)
	{
		if (UWidgetBlueprint* Existing = Cast<UWidgetBlueprint>(FindAsset(PackageName)))
		{
			UE_LOG(LogGUIS, Display, TEXT("Reusing existing %s"), *PackageName);
			Blueprint = Existing;
			return false;
		}

		UPackage* Package = CreatePackage(*PackageName);
		Blueprint = CastChecked<UWidgetBlueprint>(FKismetEditorUtilities::CreateBlueprint(
			ParentClass, Package, FName(*FPackageName::GetShortName(PackageName)), BPTYPE_Normal,
			UWidgetBlueprint::StaticClass(), UWidgetBlueprintGeneratedClass::StaticClass()));

		// Let NativeOnInitialized (component bindings) run for widgets created with only a world:
		// previews, editor utilities and the designer.
		Blueprint->bCanCallInitializedWithoutPlayerContext = true;

		FAssetRegistryModule::AssetCreated(Blueprint);
		return true;
	}

	FString FWidgetBuilder::MakeName(const FString& Prefix)
	{
		int32& Counter = NameCounters.FindOrAdd(Prefix);
		return FString::Printf(TEXT("%s_%d"), *Prefix, Counter++);
	}

	void FWidgetBuilder::SetSlotContent(UUserWidget* Owner, FName SlotName, UWidget* Content)
	{
		// UUserWidget::SetContentForSlot drops the binding when the template instance has no initialized tree
		// (the case for widgets built by code), so the binding is written the way the designer saves it.
		FArrayProperty* BindingsProperty = FindFProperty<FArrayProperty>(UUserWidget::StaticClass(), TEXT("NamedSlotBindings"));
		TArray<FNamedSlotBinding>& Bindings = *BindingsProperty->ContainerPtrToValuePtr<TArray<FNamedSlotBinding>>(Owner);
		Bindings.RemoveAll([SlotName](const FNamedSlotBinding& Binding) { return Binding.Name == SlotName; });

		if (Content)
		{
			FNamedSlotBinding& Binding = Bindings.AddDefaulted_GetRef();
			Binding.Name = SlotName;
			Binding.Content = Content;
			if (const UWidgetBlueprintGeneratedClass* OwnerClass = Cast<UWidgetBlueprintGeneratedClass>(Owner->GetClass()))
			{
				if (const FGuid* SlotGuid = OwnerClass->NamedSlotsWithID.Find(SlotName))
				{
					Binding.Guid = *SlotGuid;
				}
			}
		}
	}

	UObject* FWidgetBuilder::GetDefaults() const
	{
		return Blueprint && Blueprint->GeneratedClass ? Blueprint->GeneratedClass->GetDefaultObject() : nullptr;
	}

	UClass* FWidgetBuilder::Finish()
	{
		FKismetEditorUtilities::CompileBlueprint(Blueprint);
		SaveAsset(Blueprint);
		return Blueprint->GeneratedClass;
	}

	UClass* FWidgetBuilder::Finish(TFunctionRef<void(UObject* Defaults)> SetDefaults)
	{
		FKismetEditorUtilities::CompileBlueprint(Blueprint);

		UObject* Defaults = Blueprint->GeneratedClass->GetDefaultObject();
		Defaults->Modify();
		SetDefaults(Defaults);
		Defaults->PostEditChange();
		Blueprint->MarkPackageDirty();

		SaveAsset(Blueprint);
		return Blueprint->GeneratedClass;
	}
}
