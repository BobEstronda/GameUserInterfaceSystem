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

#include "GUISExampleGenerator.h"

#include "GUISAssetBuilder.h"

#include "AssetRegistry/AssetRegistryModule.h"
#include "Blueprint/UserWidget.h"
#include "Blueprint/WidgetBlueprintGeneratedClass.h"
#include "Blueprint/WidgetTree.h"
#include "Brushes/SlateRoundedBoxBrush.h"
#include "Components/Border.h"
#include "Components/Button.h"
#include "Components/CheckBox.h"
#include "Components/ComboBoxString.h"
#include "Components/HorizontalBox.h"
#include "Components/HorizontalBoxSlot.h"
#include "Components/Image.h"
#include "Components/Overlay.h"
#include "Components/OverlaySlot.h"
#include "Components/ProgressBar.h"
#include "Components/SizeBox.h"
#include "Components/Slider.h"
#include "Components/TextBlock.h"
#include "Components/VerticalBox.h"
#include "Components/VerticalBoxSlot.h"
#include "Editor.h"
#include "Engine/Font.h"
#include "Engine/TextureRenderTarget2D.h"
#include "GUISGameplayTags.h"
#include "GUISTypes.h"
#include "HAL/FileManager.h"
#include "ImageUtils.h"
#include "Kismet2/KismetEditorUtilities.h"
#include "Misc/FileHelper.h"
#include "Misc/PackageName.h"
#include "RenderingThread.h"
#include "Slate/WidgetRenderer.h"
#include "Style/GUISButtonStyle.h"
#include "Style/GUISCheckBoxStyle.h"
#include "Style/GUISComboBoxStyle.h"
#include "Style/GUISProgressBarStyle.h"
#include "Style/GUISSliderStyle.h"
#include "Style/GUISStyleSubsystem.h"
#include "Style/GUISTheme.h"
#include "UObject/Package.h"
#include "UObject/SavePackage.h"
#include "WidgetBlueprint.h"
#include "Widgets/Controls/GUISButton.h"
#include "Widgets/Controls/GUISCheckBox.h"
#include "Widgets/Controls/GUISComboBox.h"
#include "Widgets/Controls/GUISProgressBar.h"
#include "Widgets/Controls/GUISSlider.h"
#include "Widgets/GUISLayer.h"
#include "Widgets/GUISLayout.h"
#include "Widgets/GUISScreen.h"

namespace GUISExamples
{
	static const FString RootPath = TEXT("/GameUserInterfaceSystem/Examples");

	// Palette

	namespace Color
	{
		static const FLinearColor Panel = FLinearColor::FromSRGBColor(FColor(0x16, 0x19, 0x1F));
		static const FLinearColor Surface = FLinearColor::FromSRGBColor(FColor(0x2A, 0x2F, 0x3A));
		static const FLinearColor SurfaceHover = FLinearColor::FromSRGBColor(FColor(0x3A, 0x41, 0x50));
		static const FLinearColor SurfacePressed = FLinearColor::FromSRGBColor(FColor(0x20, 0x24, 0x2C));
		static const FLinearColor Outline = FLinearColor::FromSRGBColor(FColor(0x4A, 0x52, 0x63));
		static const FLinearColor Text = FLinearColor::FromSRGBColor(FColor(0xF3, 0xF4, 0xF6));
		static const FLinearColor TextMuted = FLinearColor::FromSRGBColor(FColor(0x9C, 0xA3, 0xAF));
		static const FLinearColor TextDisabled = FLinearColor::FromSRGBColor(FColor(0x6B, 0x72, 0x80));
	}

	struct FAccent
	{
		const TCHAR* Name;
		FLinearColor Normal;
		FLinearColor Hovered;
		FLinearColor Pressed;
	};

	static const FAccent Blue = { TEXT("Blue"),
		FLinearColor::FromSRGBColor(FColor(0x3B, 0x82, 0xF6)),
		FLinearColor::FromSRGBColor(FColor(0x60, 0xA5, 0xFA)),
		FLinearColor::FromSRGBColor(FColor(0x25, 0x63, 0xEB)) };

	static const FAccent Orange = { TEXT("Orange"),
		FLinearColor::FromSRGBColor(FColor(0xF9, 0x73, 0x16)),
		FLinearColor::FromSRGBColor(FColor(0xFB, 0x92, 0x3C)),
		FLinearColor::FromSRGBColor(FColor(0xEA, 0x58, 0x0C)) };

	// Helpers (shared authoring code lives in GUISAssetBuilder)

	using GUISAssetBuilder::FWidgetBuilder;
	using GUISAssetBuilder::RoundedBrush;
	using GUISAssetBuilder::SaveAsset;
	using GUISAssetBuilder::SetProperty;

	static FSlateFontInfo Font(int32 Size, const TCHAR* Typeface)
	{
		return GUISAssetBuilder::Font(Size, Typeface);
	}

	static FGUISTextStyle TextStyle(int32 Size, const TCHAR* Typeface, const FSlateColor& InColor = FSlateColor::UseForeground())
	{
		return GUISAssetBuilder::TextStyle(Size, Typeface, InColor);
	}

	static FString PackagePathFor(const FString& RelativePath)
	{
		return RootPath / RelativePath;
	}

	// Creates a data asset under the examples root, or returns null (and the existing one in OutAsset).
	template <typename TAsset>
	TAsset* NewExampleAsset(const FString& RelativePath, TAsset*& OutAsset)
	{
		return GUISAssetBuilder::NewDataAsset<TAsset>(PackagePathFor(RelativePath), OutAsset);
	}

	static UGUISUserWidget* AddControl(FWidgetBuilder& Builder, UClass* ControlClass, const TCHAR* Name)
	{
		return Builder.Add<UGUISUserWidget>(Name, ControlClass);
	}

	// Styles

	struct FExampleStyles
	{
		UGUISButtonStyle* ButtonDefault = nullptr;
		UGUISCheckBoxStyle* CheckBox = nullptr;
		UGUISComboBoxStyle* ComboBox = nullptr;

		UGUISButtonStyle* ButtonPrimary[2] = {};
		UGUISSliderStyle* Slider[2] = {};
		UGUISProgressBarStyle* ProgressBar[2] = {};
		UGUISTheme* Theme[2] = {};
	};

	static FButtonStyle MakeButtonStyle(const FButtonStyle& Base, const FLinearColor& Normal, const FLinearColor& Hovered, const FLinearColor& Pressed, const FLinearColor& OutlineColor, float OutlineWidth)
	{
		FButtonStyle Style = Base;
		Style.SetNormal(RoundedBrush(Normal, 8.f, OutlineColor, OutlineWidth));
		Style.SetHovered(RoundedBrush(Hovered, 8.f, OutlineColor, OutlineWidth));
		Style.SetPressed(RoundedBrush(Pressed, 8.f, OutlineColor, OutlineWidth));
		Style.SetDisabled(RoundedBrush(Color::SurfacePressed, 8.f));
		Style.SetNormalForeground(Color::Text);
		Style.SetHoveredForeground(FLinearColor::White);
		Style.SetPressedForeground(Color::Text);
		Style.SetDisabledForeground(Color::TextDisabled);
		Style.SetNormalPadding(FMargin(18.f, 10.f));
		Style.SetPressedPadding(FMargin(18.f, 11.f, 18.f, 9.f));
		return Style;
	}

	static void CreateStyles(FExampleStyles& Out)
	{
		// Shared between the themes.
		if (NewExampleAsset<UGUISButtonStyle>(TEXT("Styles/DA_GUIS_Button_Default"), Out.ButtonDefault))
		{
			Out.ButtonDefault->ButtonStyle = MakeButtonStyle(Out.ButtonDefault->ButtonStyle, Color::Surface, Color::SurfaceHover, Color::SurfacePressed, Color::Outline, 1.f);
			Out.ButtonDefault->bUseSelectedStyle = true;
			Out.ButtonDefault->SelectedButtonStyle = MakeButtonStyle(Out.ButtonDefault->ButtonStyle, Color::SurfaceHover, Color::SurfaceHover, Color::SurfacePressed, Color::Text, 1.f);
			Out.ButtonDefault->LabelStyle = TextStyle(15, TEXT("Bold"));
			Out.ButtonDefault->IconSize = FVector2D(20.f, 20.f);
			SaveAsset(Out.ButtonDefault);
		}

		if (NewExampleAsset<UGUISCheckBoxStyle>(TEXT("Styles/DA_GUIS_CheckBox_Default"), Out.CheckBox))
		{
			Out.CheckBox->LabelStyle = TextStyle(15, TEXT("Regular"), Color::Text);
			SaveAsset(Out.CheckBox);
		}

		if (NewExampleAsset<UGUISComboBoxStyle>(TEXT("Styles/DA_GUIS_ComboBox_Default"), Out.ComboBox))
		{
			Out.ComboBox->ComboBoxStyle.ComboButtonStyle.ButtonStyle = MakeButtonStyle(
				Out.ComboBox->ComboBoxStyle.ComboButtonStyle.ButtonStyle, Color::Surface, Color::SurfaceHover, Color::SurfacePressed, Color::Outline, 1.f);
			Out.ComboBox->ComboBoxStyle.ComboButtonStyle.MenuBorderBrush = RoundedBrush(Color::Panel, 6.f, Color::Outline, 1.f);

			// Dark rows so the explicit light text reads on every row state.
			FTableRowStyle& Rows = Out.ComboBox->ItemStyle;
			const FSlateBrush Row = RoundedBrush(Color::Surface, 4.f);
			const FSlateBrush RowHovered = RoundedBrush(Color::SurfaceHover, 4.f);
			const FSlateBrush RowSelected = RoundedBrush(Color::Outline, 4.f);
			Rows.SetEvenRowBackgroundBrush(Row).SetOddRowBackgroundBrush(Row);
			Rows.SetEvenRowBackgroundHoveredBrush(RowHovered).SetOddRowBackgroundHoveredBrush(RowHovered);
			Rows.SetActiveBrush(RowSelected).SetActiveHoveredBrush(RowSelected).SetInactiveBrush(RowSelected).SetInactiveHoveredBrush(RowSelected);
			Rows.SetTextColor(Color::Text).SetSelectedTextColor(FLinearColor::White);

			Out.ComboBox->ContentPadding = FMargin(12.f, 8.f);
			Out.ComboBox->ItemTextStyle = TextStyle(14, TEXT("Regular"), Color::Text);
			Out.ComboBox->LabelStyle = TextStyle(13, TEXT("Regular"), Color::TextMuted);
			SaveAsset(Out.ComboBox);
		}

		const FAccent* Accents[2] = { &Blue, &Orange };
		for (int32 Index = 0; Index < 2; ++Index)
		{
			const FAccent& Accent = *Accents[Index];

			if (NewExampleAsset<UGUISButtonStyle>(FString::Printf(TEXT("Styles/DA_GUIS_Button_Primary_%s"), Accent.Name), Out.ButtonPrimary[Index]))
			{
				UGUISButtonStyle* Style = Out.ButtonPrimary[Index];
				Style->ButtonStyle = MakeButtonStyle(Style->ButtonStyle, Accent.Normal, Accent.Hovered, Accent.Pressed, FLinearColor::Transparent, 0.f);
				Style->ButtonStyle.SetNormalForeground(FLinearColor::White);
				Style->LabelStyle = TextStyle(15, TEXT("Bold"));
				Style->LabelStyle.TransformPolicy = ETextTransformPolicy::ToUpper;
				SaveAsset(Style);
			}

			if (NewExampleAsset<UGUISSliderStyle>(FString::Printf(TEXT("Styles/DA_GUIS_Slider_%s"), Accent.Name), Out.Slider[Index]))
			{
				UGUISSliderStyle* Style = Out.Slider[Index];

				// White brushes tinted by BarColor / HandleColor.
				const FSlateBrush Bar = RoundedBrush(FLinearColor::White, 2.f);
				const FSlateBrush Thumb = FSlateRoundedBoxBrush(FSlateColor(FLinearColor::White), 8.f, FVector2f(16.f, 16.f));
				Style->SliderStyle.SetNormalBarImage(Bar).SetHoveredBarImage(Bar).SetDisabledBarImage(Bar);
				Style->SliderStyle.SetNormalThumbImage(Thumb).SetHoveredThumbImage(Thumb).SetDisabledThumbImage(Thumb);
				Style->SliderStyle.SetBarThickness(4.f);
				Style->BarColor = Color::Outline;
				Style->HandleColor = Accent.Normal;
				Style->LabelStyle = TextStyle(13, TEXT("Regular"), Color::TextMuted);
				Style->ValueStyle = TextStyle(13, TEXT("Bold"), Accent.Hovered);
				SaveAsset(Style);
			}

			if (NewExampleAsset<UGUISProgressBarStyle>(FString::Printf(TEXT("Styles/DA_GUIS_ProgressBar_%s"), Accent.Name), Out.ProgressBar[Index]))
			{
				UGUISProgressBarStyle* Style = Out.ProgressBar[Index];
				Style->ProgressBarStyle.SetBackgroundImage(RoundedBrush(Color::Surface, 6.f));
				Style->ProgressBarStyle.SetFillImage(RoundedBrush(FLinearColor::White, 6.f));
				Style->FillColor = Accent.Normal;
				Style->LabelStyle = TextStyle(13, TEXT("Regular"), Color::TextMuted);
				Style->ValueStyle = TextStyle(13, TEXT("Bold"), Accent.Hovered);
				SaveAsset(Style);
			}
		}
	}

	static void CreateThemes(FExampleStyles& Styles)
	{
		const FAccent* Accents[2] = { &Blue, &Orange };
		for (int32 Index = 0; Index < 2; ++Index)
		{
			if (!NewExampleAsset<UGUISTheme>(FString::Printf(TEXT("DA_GUIS_Theme_%s"), Accents[Index]->Name), Styles.Theme[Index]))
			{
				continue;
			}

			FGUISStyleRules& Rules = Styles.Theme[Index]->Rules;
			auto Class = [](const UClass* InClass) { return TSoftClassPtr<UGUISUserWidget>(FSoftObjectPath(InClass)); };
			auto Style = [](UGUISStyle* InStyle) { return TSoftObjectPtr<UGUISStyle>(InStyle); };

			Rules.ClassStyles.Add(Class(UGUISButton::StaticClass()), Style(Styles.ButtonDefault));
			Rules.ClassStyles.Add(Class(UGUISCheckBox::StaticClass()), Style(Styles.CheckBox));
			Rules.ClassStyles.Add(Class(UGUISComboBox::StaticClass()), Style(Styles.ComboBox));
			Rules.ClassStyles.Add(Class(UGUISSlider::StaticClass()), Style(Styles.Slider[Index]));
			Rules.ClassStyles.Add(Class(UGUISProgressBar::StaticClass()), Style(Styles.ProgressBar[Index]));
			Rules.TaggedStyles.Add(GUISTags::Style_Button_Primary, Style(Styles.ButtonPrimary[Index]));

			SaveAsset(Styles.Theme[Index]);
		}
	}

	// Widget Blueprints

	struct FExampleClasses
	{
		UClass* Button = nullptr;
		UClass* CheckBox = nullptr;
		UClass* Slider = nullptr;
		UClass* ComboBox = nullptr;
		UClass* ProgressBar = nullptr;
		UClass* Layout = nullptr;
		UClass* Menu = nullptr;
	};

	static UClass* CreateButton()
	{
		FWidgetBuilder B;
		if (!B.Begin(PackagePathFor(TEXT("Widgets/WBP_GUIS_Button")), UGUISButton::StaticClass()))
		{
			return B.Blueprint->GeneratedClass;
		}

		UButton* Button = B.Add<UButton>(TEXT("Button"));
		UHorizontalBox* Row = B.Add<UHorizontalBox>(TEXT("Content"));
		UImage* Icon = B.Add<UImage>(TEXT("IconImage"));
		UTextBlock* Label = B.Add<UTextBlock>(TEXT("LabelText"));
		Label->SetText(FText::FromString(TEXT("Button")));

		B.SetRoot(Button);
		Button->AddChild(Row);
		UHorizontalBoxSlot* IconSlot = Row->AddChildToHorizontalBox(Icon);
		IconSlot->SetVerticalAlignment(VAlign_Center);
		IconSlot->SetPadding(FMargin(0.f, 0.f, 8.f, 0.f));
		Row->AddChildToHorizontalBox(Label)->SetVerticalAlignment(VAlign_Center);

		return B.Finish();
	}

	static UClass* CreateCheckBox()
	{
		FWidgetBuilder B;
		if (!B.Begin(PackagePathFor(TEXT("Widgets/WBP_GUIS_CheckBox")), UGUISCheckBox::StaticClass()))
		{
			return B.Blueprint->GeneratedClass;
		}

		UHorizontalBox* Row = B.Add<UHorizontalBox>(TEXT("Root"));
		UCheckBox* CheckBox = B.Add<UCheckBox>(TEXT("CheckBox"));
		UTextBlock* Label = B.Add<UTextBlock>(TEXT("LabelText"));

		B.SetRoot(Row);
		Row->AddChildToHorizontalBox(CheckBox)->SetVerticalAlignment(VAlign_Center);
		UHorizontalBoxSlot* LabelSlot = Row->AddChildToHorizontalBox(Label);
		LabelSlot->SetVerticalAlignment(VAlign_Center);
		LabelSlot->SetPadding(FMargin(10.f, 0.f, 0.f, 0.f));

		return B.Finish();
	}

	// "Label ........ Value" header used by slider and progress bar.
	static UHorizontalBox* AddHeader(FWidgetBuilder& B)
	{
		UHorizontalBox* Header = B.Add<UHorizontalBox>(TEXT("Header"));
		UTextBlock* Label = B.Add<UTextBlock>(TEXT("LabelText"));
		UTextBlock* Value = B.Add<UTextBlock>(TEXT("ValueText"));

		UHorizontalBoxSlot* LabelSlot = Header->AddChildToHorizontalBox(Label);
		LabelSlot->SetSize(FSlateChildSize(ESlateSizeRule::Fill));
		Header->AddChildToHorizontalBox(Value)->SetHorizontalAlignment(HAlign_Right);
		return Header;
	}

	static UClass* CreateSlider()
	{
		FWidgetBuilder B;
		if (!B.Begin(PackagePathFor(TEXT("Widgets/WBP_GUIS_Slider")), UGUISSlider::StaticClass()))
		{
			return B.Blueprint->GeneratedClass;
		}

		UVerticalBox* Root = B.Add<UVerticalBox>(TEXT("Root"));
		UHorizontalBox* Header = AddHeader(B);
		USlider* Slider = B.Add<USlider>(TEXT("Slider"));

		B.SetRoot(Root);
		Root->AddChildToVerticalBox(Header);
		Root->AddChildToVerticalBox(Slider)->SetPadding(FMargin(0.f, 6.f, 0.f, 0.f));

		return B.Finish();
	}

	static UClass* CreateComboBox()
	{
		FWidgetBuilder B;
		if (!B.Begin(PackagePathFor(TEXT("Widgets/WBP_GUIS_ComboBox")), UGUISComboBox::StaticClass()))
		{
			return B.Blueprint->GeneratedClass;
		}

		UVerticalBox* Root = B.Add<UVerticalBox>(TEXT("Root"));
		UTextBlock* Label = B.Add<UTextBlock>(TEXT("LabelText"));
		UComboBoxString* Combo = B.Add<UComboBoxString>(TEXT("ComboBox"));

		// UComboBoxString reads its foreground only at construction, so it is authored here (also used by the designer preview).
		const FLinearColor Foreground = Color::Text;
		SetProperty(Combo, TEXT("ForegroundColor"), *FString::Printf(
			TEXT("(SpecifiedColor=(R=%f,G=%f,B=%f,A=1.0),ColorUseRule=UseColor_Specified)"), Foreground.R, Foreground.G, Foreground.B));

		B.SetRoot(Root);
		Root->AddChildToVerticalBox(Label);
		Root->AddChildToVerticalBox(Combo)->SetPadding(FMargin(0.f, 6.f, 0.f, 0.f));

		return B.Finish();
	}

	static UClass* CreateProgressBar()
	{
		FWidgetBuilder B;
		if (!B.Begin(PackagePathFor(TEXT("Widgets/WBP_GUIS_ProgressBar")), UGUISProgressBar::StaticClass()))
		{
			return B.Blueprint->GeneratedClass;
		}

		UVerticalBox* Root = B.Add<UVerticalBox>(TEXT("Root"));
		UHorizontalBox* Header = AddHeader(B);
		USizeBox* BarSize = B.Add<USizeBox>(TEXT("BarSize"));
		UProgressBar* Bar = B.Add<UProgressBar>(TEXT("ProgressBar"));

		B.SetRoot(Root);
		Root->AddChildToVerticalBox(Header);
		BarSize->SetHeightOverride(10.f);
		BarSize->AddChild(Bar);
		Root->AddChildToVerticalBox(BarSize)->SetPadding(FMargin(0.f, 6.f, 0.f, 0.f));

		return B.Finish();
	}

	static UClass* CreateLayout()
	{
		FWidgetBuilder B;
		if (!B.Begin(PackagePathFor(TEXT("WBP_GUIS_ExampleLayout")), UGUISLayout::StaticClass()))
		{
			return B.Blueprint->GeneratedClass;
		}

		UOverlay* Root = B.Add<UOverlay>(TEXT("Root"));
		B.SetRoot(Root);

		struct FLayerDef { const TCHAR* Name; const TCHAR* Tag; const TCHAR* Mode; };
		const FLayerDef Layers[] = {
			{ TEXT("GameLayer"), TEXT("UI.Layer.Game"), TEXT("Overlay") },
			{ TEXT("GameMenuLayer"), TEXT("UI.Layer.GameMenu"), TEXT("Stack") },
			{ TEXT("MenuLayer"), TEXT("UI.Layer.Menu"), TEXT("Stack") },
			{ TEXT("ModalLayer"), TEXT("UI.Layer.Modal"), TEXT("Stack") },
		};

		for (const FLayerDef& Def : Layers)
		{
			UGUISLayer* Layer = B.Add<UGUISLayer>(Def.Name);
			SetProperty(Layer, TEXT("LayerTag"), *FString::Printf(TEXT("(TagName=\"%s\")"), Def.Tag));
			SetProperty(Layer, TEXT("Mode"), Def.Mode);

			UOverlaySlot* LayerSlot = Root->AddChildToOverlay(Layer);
			LayerSlot->SetHorizontalAlignment(HAlign_Fill);
			LayerSlot->SetVerticalAlignment(VAlign_Fill);
		}

		return B.Finish();
	}

	static UClass* CreateMenu(const FExampleClasses& Classes)
	{
		FWidgetBuilder B;
		if (!B.Begin(PackagePathFor(TEXT("WBP_GUIS_ExampleMenu")), UGUISScreen::StaticClass()))
		{
			return B.Blueprint->GeneratedClass;
		}

		UObject* MenuDefaults = B.Blueprint->GeneratedClass->GetDefaultObject();
		SetProperty(MenuDefaults, TEXT("InputMode"), TEXT("Menu"));

		UOverlay* Root = B.Add<UOverlay>(TEXT("Root"));
		UBorder* Panel = B.Add<UBorder>(TEXT("Panel"));
		USizeBox* Width = B.Add<USizeBox>(TEXT("PanelWidth"));
		UVerticalBox* List = B.Add<UVerticalBox>(TEXT("List"));
		UTextBlock* Title = B.Add<UTextBlock>(TEXT("Title"));

		B.SetRoot(Root);
		UOverlaySlot* PanelSlot = Root->AddChildToOverlay(Panel);
		PanelSlot->SetHorizontalAlignment(HAlign_Center);
		PanelSlot->SetVerticalAlignment(VAlign_Center);

		Panel->SetBrush(RoundedBrush(Color::Panel, 16.f, Color::Surface, 1.f));
		Panel->SetPadding(FMargin(32.f, 28.f));
		Panel->SetContent(Width);
		Width->SetWidthOverride(420.f);
		Width->AddChild(List);

		Title->SetText(FText::FromString(TEXT("Settings")));
		Title->SetFont(Font(26, TEXT("Bold")));
		Title->SetColorAndOpacity(FSlateColor(Color::Text));

		auto AddRow = [List](UWidget* Widget, float Top)
		{
			UVerticalBoxSlot* RowSlot = List->AddChildToVerticalBox(Widget);
			RowSlot->SetPadding(FMargin(0.f, Top, 0.f, 0.f));
			RowSlot->SetHorizontalAlignment(HAlign_Fill);
		};

		AddRow(Title, 0.f);

		UGUISUserWidget* Fullscreen = AddControl(B, Classes.CheckBox, TEXT("FullscreenCheckBox"));
		SetProperty(Fullscreen, TEXT("Label"), TEXT("INVTEXT(\"Fullscreen\")"));
		SetProperty(Fullscreen, TEXT("bIsChecked"), TEXT("True"));
		AddRow(Fullscreen, 24.f);

		UGUISUserWidget* Volume = AddControl(B, Classes.Slider, TEXT("VolumeSlider"));
		SetProperty(Volume, TEXT("Label"), TEXT("INVTEXT(\"Master Volume\")"));
		SetProperty(Volume, TEXT("Value"), TEXT("0.7"));
		SetProperty(Volume, TEXT("bDisplayAsPercent"), TEXT("True"));
		SetProperty(Volume, TEXT("FractionalDigits"), TEXT("0"));
		AddRow(Volume, 20.f);

		UGUISUserWidget* Quality = AddControl(B, Classes.ComboBox, TEXT("QualityComboBox"));
		SetProperty(Quality, TEXT("Label"), TEXT("INVTEXT(\"Graphics Quality\")"));
		SetProperty(Quality, TEXT("Options"), TEXT("(\"Low\",\"Medium\",\"High\",\"Epic\")"));
		SetProperty(Quality, TEXT("SelectedIndex"), TEXT("2"));
		AddRow(Quality, 20.f);

		UGUISUserWidget* Download = AddControl(B, Classes.ProgressBar, TEXT("DownloadProgress"));
		SetProperty(Download, TEXT("Label"), TEXT("INVTEXT(\"Downloading update\")"));
		SetProperty(Download, TEXT("Percent"), TEXT("0.45"));
		AddRow(Download, 20.f);

		UHorizontalBox* Buttons = B.Add<UHorizontalBox>(TEXT("Buttons"));
		AddRow(Buttons, 32.f);

		UGUISUserWidget* Back = AddControl(B, Classes.Button, TEXT("BackButton"));
		SetProperty(Back, TEXT("Label"), TEXT("INVTEXT(\"Back\")"));
		UHorizontalBoxSlot* BackSlot = Buttons->AddChildToHorizontalBox(Back);
		BackSlot->SetSize(FSlateChildSize(ESlateSizeRule::Fill));
		BackSlot->SetPadding(FMargin(0.f, 0.f, 6.f, 0.f));

		UGUISUserWidget* Apply = AddControl(B, Classes.Button, TEXT("ApplyButton"));
		SetProperty(Apply, TEXT("Label"), TEXT("INVTEXT(\"Apply\")"));
		SetProperty(Apply, TEXT("StyleTag"), TEXT("(TagName=\"UI.Style.Button.Primary\")"));
		UHorizontalBoxSlot* ApplySlot = Buttons->AddChildToHorizontalBox(Apply);
		ApplySlot->SetSize(FSlateChildSize(ESlateSizeRule::Fill));
		ApplySlot->SetPadding(FMargin(6.f, 0.f, 0.f, 0.f));

		return B.Finish();
	}

	// Entry points

	bool CreateAll()
	{
		FExampleStyles Styles;
		CreateStyles(Styles);
		CreateThemes(Styles);

		FExampleClasses Classes;
		Classes.Button = CreateButton();
		Classes.CheckBox = CreateCheckBox();
		Classes.Slider = CreateSlider();
		Classes.ComboBox = CreateComboBox();
		Classes.ProgressBar = CreateProgressBar();
		Classes.Layout = CreateLayout();
		Classes.Menu = CreateMenu(Classes);

		const bool bOk = Classes.Button && Classes.CheckBox && Classes.Slider && Classes.ComboBox && Classes.ProgressBar && Classes.Layout && Classes.Menu;
		UE_LOG(LogGUIS, Display, TEXT("GUIS examples %s."), bOk ? TEXT("created") : TEXT("FAILED"));
		return bOk;
	}

	static bool RenderWidgetToPng(UUserWidget* Widget, const FIntPoint& Size, const FString& Filename)
	{
		// The menu is transparent outside the panel: composite over a neutral dark backdrop.
		return GUISAssetBuilder::RenderWidgetToPng(Widget, Size, Filename, FLinearColor::FromSRGBColor(FColor(0x0B, 0x0D, 0x11)));
	}

	bool RenderPreviews(const FString& OutputDir)
	{
		UWorld* World = GEditor ? GEditor->GetEditorWorldContext().World() : nullptr;
		UGUISStyleSubsystem* Styles = UGUISStyleSubsystem::Get();
		UClass* MenuClass = LoadObject<UClass>(nullptr, *(RootPath + TEXT("/WBP_GUIS_ExampleMenu.WBP_GUIS_ExampleMenu_C")));
		if (!World || !Styles || !MenuClass)
		{
			UE_LOG(LogGUIS, Error, TEXT("RenderPreviews: missing world, style subsystem or example menu (run GUIS.Examples.Create first)."));
			return false;
		}

		IFileManager::Get().MakeDirectory(*OutputDir, true);

		bool bOk = true;
		for (const TCHAR* ThemeName : { TEXT("Blue"), TEXT("Orange") })
		{
			UGUISTheme* Theme = LoadObject<UGUISTheme>(nullptr, *FString::Printf(TEXT("%s/DA_GUIS_Theme_%s.DA_GUIS_Theme_%s"), *RootPath, ThemeName, ThemeName));
			if (!Theme)
			{
				bOk = false;
				continue;
			}

			Styles->SetActiveTheme(Theme);
			UUserWidget* Menu = CreateWidget<UUserWidget>(World, MenuClass);
			bOk &= RenderWidgetToPng(Menu, FIntPoint(960, 720), OutputDir / FString::Printf(TEXT("GUIS_ExampleMenu_%s.png"), ThemeName));
		}

		// Same menu with no theme at all: every control keeps what was authored in its Widget Blueprint.
		Styles->SetActiveTheme(nullptr);
		UUserWidget* Unstyled = CreateWidget<UUserWidget>(World, MenuClass);
		bOk &= RenderWidgetToPng(Unstyled, FIntPoint(960, 720), OutputDir / TEXT("GUIS_ExampleMenu_NoTheme.png"));

		return bOk;
	}
}
