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

#include "GUISTestWidgets.h"

#include "Components/Button.h"
#include "Components/CheckBox.h"
#include "Components/ComboBoxString.h"
#include "Components/Slider.h"
#include "Components/TextBlock.h"
#include "Editor.h"
#include "GameFramework/PlayerController.h"
#include "GUISGameplayTags.h"
#include "GUISSettings.h"
#include "GUISSubsystem.h"
#include "Misc/AutomationTest.h"
#include "Modules/ModuleManager.h"
#include "PlayInEditorDataTypes.h"
#include "Settings/LevelEditorPlaySettings.h"
#include "Style/GUISButtonStyle.h"
#include "Style/GUISSliderStyle.h"
#include "Style/GUISStyleSubsystem.h"
#include "Style/GUISTheme.h"
#include "Tests/AutomationEditorCommon.h"

class FGameUserInterfaceSystemTestsModule : public IModuleInterface
{
public:
	virtual void StartupModule() override { GUISTestTags::Register(); }
};

IMPLEMENT_MODULE(FGameUserInterfaceSystemTestsModule, GameUserInterfaceSystemTests)

#if WITH_AUTOMATION_TESTS

namespace GUISTest
{
	constexpr EAutomationTestFlags TestFlags = EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter;

	template <typename TStyle>
	TStyle* MakeStyle(const TCHAR* Name)
	{
		UPackage* Package = GetTransientPackage();
		return NewObject<TStyle>(Package, MakeUniqueObjectName(Package, TStyle::StaticClass(), Name), RF_Transient);
	}

	// Button style identified by its normal padding (selected style = padding + 100).
	UGUISButtonStyle* MakeButtonStyle(const TCHAR* Name, float Padding)
	{
		UGUISButtonStyle* Style = MakeStyle<UGUISButtonStyle>(Name);
		Style->ButtonStyle.NormalPadding = FMargin(Padding);
		Style->bUseSelectedStyle = true;
		Style->SelectedButtonStyle.NormalPadding = FMargin(Padding + 100.f);
		return Style;
	}

	UGUISTheme* MakeTheme(const TCHAR* Name)
	{
		return MakeStyle<UGUISTheme>(Name);
	}

	TSoftClassPtr<UGUISUserWidget> SoftClass(const UClass* Class)
	{
		return TSoftClassPtr<UGUISUserWidget>(FSoftObjectPath(Class));
	}

	TSoftObjectPtr<UGUISStyle> SoftStyle(UGUISStyle* Style)
	{
		return TSoftObjectPtr<UGUISStyle>(Style);
	}

	// Isolates the tests from the project configuration and restores it afterwards.
	struct FScopedGUISState
	{
		FGUISStyleRules SavedRules;
		TSoftObjectPtr<UGUISTheme> SavedDefaultTheme;
		EGUISInputMode SavedInputMode;
		bool bSavedShowCursor;

		FScopedGUISState()
		{
			UGUISSettings* Settings = GetMutableDefault<UGUISSettings>();
			SavedRules = Settings->StyleRules;
			SavedDefaultTheme = Settings->DefaultTheme;
			SavedInputMode = Settings->DefaultInputMode;
			bSavedShowCursor = Settings->bShowMouseCursorByDefault;

			Settings->StyleRules = FGUISStyleRules();
			Settings->DefaultTheme.Reset();
			Settings->DefaultInputMode = EGUISInputMode::Game;
			Settings->bShowMouseCursorByDefault = false;
			ResetStyles();
		}

		~FScopedGUISState()
		{
			UGUISSettings* Settings = GetMutableDefault<UGUISSettings>();
			Settings->StyleRules = SavedRules;
			Settings->DefaultTheme = SavedDefaultTheme;
			Settings->DefaultInputMode = SavedInputMode;
			Settings->bShowMouseCursorByDefault = bSavedShowCursor;
			ResetStyles();
		}

		static void ResetStyles()
		{
			if (UGUISStyleSubsystem* Styles = UGUISStyleSubsystem::Get())
			{
				Styles->ResetToDefaultTheme();
				Styles->InvalidateStyles();
			}
		}
	};

	APlayerController* GetPIEPlayerController(FAutomationTestBase& Test)
	{
		UWorld* World = GEditor ? GEditor->PlayWorld.Get() : nullptr;
		APlayerController* PlayerController = World ? World->GetFirstPlayerController() : nullptr;
		Test.TestNotNull(TEXT("PIE player controller"), PlayerController);
		return PlayerController;
	}

	// Controls: style application, live theme swap, callbacks.

	void RunControlTests(FAutomationTestBase& Test)
	{
		APlayerController* PC = GetPIEPlayerController(Test);
		UGUISStyleSubsystem* Styles = UGUISStyleSubsystem::Get();
		if (!PC || !Styles)
		{
			return;
		}

		FScopedGUISState ScopedState;
		UGUISTestListener* Listener = NewObject<UGUISTestListener>();

		UGUISButtonStyle* StyleA = MakeButtonStyle(TEXT("GUISTest_A"), 1.f);
		UGUISButtonStyle* StyleB = MakeButtonStyle(TEXT("GUISTest_B"), 2.f);
		UGUISButtonStyle* StyleC = MakeButtonStyle(TEXT("GUISTest_C"), 3.f);

		UGUISTheme* Theme1 = MakeTheme(TEXT("GUISTest_Theme1"));
		Theme1->Rules.ClassStyles.Add(SoftClass(UGUISTestButton::StaticClass()), SoftStyle(StyleA));
		Theme1->Rules.TaggedStyles.Add(GUISTestTags::Style_Primary, SoftStyle(StyleC));

		UGUISTheme* Theme2 = MakeTheme(TEXT("GUISTest_Theme2"));
		Theme2->Rules.ClassStyles.Add(SoftClass(UGUISTestButton::StaticClass()), SoftStyle(StyleB));

		Styles->SetActiveTheme(Theme1);

		// Button

		UGUISTestButton* Button = CreateWidget<UGUISTestButton>(PC);
		Button->SetLabel(FText::FromString(TEXT("Play")));
		TSharedRef<SWidget> KeepButtonAlive = Button->TakeWidget(); // runs PreConstruct/Construct

		auto Padding = [Button]() { return Button->GetButtonWidget()->GetStyle().NormalPadding.Left; };

		Test.TestTrue(TEXT("Button: class style applied on construct"), Button->GetAppliedStyle() == StyleA && Padding() == 1.f);
		Test.TestEqual(TEXT("Button: label synced to LabelText"), Button->GetLabelWidget()->GetText().ToString(), FString(TEXT("Play")));

		Button->SetStyleTag(GUISTestTags::Style_Primary);
		Test.TestTrue(TEXT("Button: StyleTag picks the tagged variant"), Button->GetAppliedStyle() == StyleC && Padding() == 3.f);

		Button->SetStyleTag(FGameplayTag());
		Test.TestTrue(TEXT("Button: clearing the tag goes back to the class style"), Padding() == 1.f);

		Styles->SetActiveTheme(Theme2);
		Test.TestTrue(TEXT("Button: live theme swap restyles a constructed widget"), Button->GetAppliedStyle() == StyleB && Padding() == 2.f);

		Button->SetStyleAsset(StyleC);
		Test.TestTrue(TEXT("Button: StyleSource Asset overrides the theme"), Padding() == 3.f);

		Button->SetStyleSource(EGUISStyleSource::Theme);
		Test.TestTrue(TEXT("Button: back to Theme source"), Padding() == 2.f);

		Button->OnClicked.AddDynamic(Listener, &UGUISTestListener::OnButtonClicked);
		Button->OnSelectionChanged.AddDynamic(Listener, &UGUISTestListener::OnButtonSelection);

		Button->GetButtonWidget()->OnClicked.Broadcast();
		Test.TestEqual(TEXT("Button: HandleClicked override called"), Button->NumHandleClicked, 1);
		Test.TestEqual(TEXT("Button: OnClicked broadcast"), Listener->NumClicked, 1);
		Test.TestFalse(TEXT("Button: non toggleable click does not select"), Button->IsSelected());

		Button->SetIsToggleable(true);
		Button->GetButtonWidget()->OnClicked.Broadcast();
		Test.TestTrue(TEXT("Button: toggle click selects"), Button->IsSelected());
		Test.TestEqual(TEXT("Button: OnSelectionChanged broadcast"), Listener->NumSelectionChanged, 1);
		Test.TestTrue(TEXT("Button: selected style applied"), Padding() == 102.f);

		Button->SetIsSelected(false, /*bBroadcast*/ false);
		Test.TestEqual(TEXT("Button: silent SetIsSelected does not broadcast"), Listener->NumSelectionChanged, 1);
		Test.TestTrue(TEXT("Button: normal style restored when deselected"), Padding() == 2.f);

		// CheckBox

		UGUISTestCheckBox* CheckBox = CreateWidget<UGUISTestCheckBox>(PC);
		TSharedRef<SWidget> KeepCheckAlive = CheckBox->TakeWidget();
		CheckBox->OnCheckStateChanged.AddDynamic(Listener, &UGUISTestListener::OnCheckChanged);

		CheckBox->SetIsChecked(true);
		Test.TestTrue(TEXT("CheckBox: SetIsChecked syncs the component"), CheckBox->GetCheckBoxWidget()->IsChecked());
		Test.TestEqual(TEXT("CheckBox: silent by default"), Listener->NumCheckChanged, 0);

		CheckBox->GetCheckBoxWidget()->OnCheckStateChanged.Broadcast(false);
		Test.TestFalse(TEXT("CheckBox: user change updates state"), CheckBox->IsChecked());
		Test.TestEqual(TEXT("CheckBox: user change broadcasts"), Listener->NumCheckChanged, 1);

		// Slider

		UGUISTestSlider* Slider = CreateWidget<UGUISTestSlider>(PC);
		TSharedRef<SWidget> KeepSliderAlive = Slider->TakeWidget();
		Slider->OnValueChanged.AddDynamic(Listener, &UGUISTestListener::OnSliderValue);
		Slider->OnCaptureBegin.AddDynamic(Listener, &UGUISTestListener::OnSliderCaptureBegin);
		Slider->OnCaptureEnd.AddDynamic(Listener, &UGUISTestListener::OnSliderCaptureEnd);

		Slider->SetRange(0.f, 10.f);
		Slider->SetValue(15.f);
		Test.TestEqual(TEXT("Slider: value clamped to range"), Slider->GetValue(), 10.f);
		Test.TestEqual(TEXT("Slider: component synced"), Slider->GetSliderWidget()->GetValue(), 10.f);
		Test.TestEqual(TEXT("Slider: silent by default"), Listener->NumValueChanged, 0);
		Test.TestTrue(TEXT("Slider: ValueText formatted"), Slider->GetValueWidget()->GetText().ToString().StartsWith(TEXT("10")));

		Slider->GetSliderWidget()->OnValueChanged.Broadcast(4.f);
		Test.TestEqual(TEXT("Slider: user change updates value"), Slider->GetValue(), 4.f);
		Test.TestEqual(TEXT("Slider: user change broadcasts"), Listener->NumValueChanged, 1);
		Test.TestEqual(TEXT("Slider: normalized value"), Slider->GetNormalizedValue(), 0.4f);

		Slider->GetSliderWidget()->OnMouseCaptureBegin.Broadcast();
		Slider->GetSliderWidget()->OnControllerCaptureBegin.Broadcast();
		Slider->GetSliderWidget()->OnMouseCaptureEnd.Broadcast();
		Test.TestEqual(TEXT("Slider: capture begin fired once"), Listener->NumCaptureBegin, 1);
		Test.TestEqual(TEXT("Slider: capture end fired once"), Listener->NumCaptureEnd, 1);

		Slider->SetValue(5.f, /*bBroadcast*/ true);
		Test.TestEqual(TEXT("Slider: SetValue with bBroadcast"), Listener->NumValueChanged, 2);

		// ComboBox

		UGUISTestComboBox* Combo = CreateWidget<UGUISTestComboBox>(PC);
		TSharedRef<SWidget> KeepComboAlive = Combo->TakeWidget();
		Combo->OnSelectionChanged.AddDynamic(Listener, &UGUISTestListener::OnComboChanged);

		Test.TestTrue(TEXT("ComboBox: option widgets generated by GUIS"), Combo->GetComboWidget()->OnGenerateWidgetEvent.IsBound());

		Combo->SetOptions({ TEXT("Low"), TEXT("Medium"), TEXT("High") });
		Combo->SetSelectedIndex(1);
		Test.TestEqual(TEXT("ComboBox: selected option"), Combo->GetSelectedOption(), FString(TEXT("Medium")));
		Test.TestEqual(TEXT("ComboBox: component synced"), Combo->GetComboWidget()->GetSelectedOption(), FString(TEXT("Medium")));
		Test.TestEqual(TEXT("ComboBox: silent by default"), Listener->NumComboChanged, 0);

		Combo->GetComboWidget()->OnSelectionChanged.Broadcast(TEXT("Low"), ESelectInfo::Direct);
		Test.TestEqual(TEXT("ComboBox: Direct (code) selections ignored"), Combo->GetSelectedIndex(), 1);

		Combo->GetComboWidget()->OnSelectionChanged.Broadcast(TEXT("High"), ESelectInfo::OnMouseClick);
		Test.TestEqual(TEXT("ComboBox: user selection updates index"), Combo->GetSelectedIndex(), 2);
		Test.TestEqual(TEXT("ComboBox: user selection broadcasts"), Listener->NumComboChanged, 1);

		Combo->SetOptions({ TEXT("High"), TEXT("Ultra") });
		Test.TestEqual(TEXT("ComboBox: selection kept across SetOptions"), Combo->GetSelectedIndex(), 0);
	}

	// Layout, layers, screens and subsystem.

	void RunScreenTests(FAutomationTestBase& Test)
	{
		APlayerController* PC = GetPIEPlayerController(Test);
		UGUISSubsystem* Subsystem = UGUISSubsystem::Get(PC);
		if (!PC || !Test.TestNotNull(TEXT("GUIS subsystem"), Subsystem))
		{
			return;
		}

		FScopedGUISState ScopedState;
		UGUISTestListener* Listener = NewObject<UGUISTestListener>();

		if (UGUISSettings::Get()->LayoutClass.IsNull())
		{
			Test.TestNull(TEXT("Subsystem: no layout auto-created without LayoutClass"), Subsystem->GetLayout());
		}

		UGUISLayout* Layout = Subsystem->CreateLayout(UGUISTestLayout::StaticClass());
		if (!Test.TestNotNull(TEXT("Subsystem: CreateLayout"), Layout))
		{
			return;
		}

		const TArray<UGUISLayer*> Layers = Layout->GetLayers();
		Test.TestEqual(TEXT("Layout: layers discovered"), Layers.Num(), 3);
		if (Layers.Num() == 3)
		{
			Test.TestTrue(TEXT("Layout: layers in tree order"),
				Layers[0]->GetLayerTag() == GUISTags::Layer_Game &&
				Layers[1]->GetLayerTag() == GUISTags::Layer_Menu &&
				Layers[2]->GetLayerTag() == GUISTags::Layer_Modal);
		}
		Test.TestTrue(TEXT("Layout: added to the player screen"), Layout->IsInViewport());

		// Stack layer

		UGUISTestScreen* Menu1 = Cast<UGUISTestScreen>(Subsystem->PushScreen(GUISTags::Layer_Menu, UGUISTestScreen::StaticClass()));
		if (!Test.TestNotNull(TEXT("Stack: PushScreen"), Menu1))
		{
			return;
		}
		Menu1->OnClosed.AddDynamic(Listener, &UGUISTestListener::OnScreenClosed);

		Test.TestTrue(TEXT("Stack: pushed screen is active"), Menu1->IsActivated() && Menu1->NumActivated == 1);
		Test.TestTrue(TEXT("Stack: pushed screen is visible"), Menu1->GetVisibility() == ESlateVisibility::SelfHitTestInvisible);
		Test.TestTrue(TEXT("Input: Menu screen shows the cursor"), PC->ShouldShowMouseCursor());

		UGUISTestScreen* Menu2 = Subsystem->PushScreen<UGUISTestScreen>(GUISTags::Layer_Menu);
		Test.TestTrue(TEXT("Stack: screen below is deactivated"), !Menu1->IsActivated() && Menu1->NumDeactivated == 1);
		Test.TestTrue(TEXT("Stack: screen below is collapsed"), Menu1->GetVisibility() == ESlateVisibility::Collapsed);
		Test.TestTrue(TEXT("Stack: new top is active"), Menu2 && Menu2->IsActivated());
		Test.TestTrue(TEXT("Subsystem: topmost screen"), Subsystem->GetTopmostScreen() == Menu2);

		// Overlay layer

		UGUISTestHudScreen* Hud1 = Subsystem->PushScreen<UGUISTestHudScreen>(GUISTags::Layer_Game);
		UGUISTestHudScreen* Hud2 = Subsystem->PushScreen<UGUISTestHudScreen>(GUISTags::Layer_Game);
		Test.TestTrue(TEXT("Overlay: every screen active"), Hud1 && Hud2 && Hud1->IsActivated() && Hud2->IsActivated());
		Test.TestTrue(TEXT("Overlay: lower layer does not change the topmost screen"), Subsystem->GetTopmostScreen() == Menu2);
		Test.TestTrue(TEXT("Input: HUD (Inherit) keeps the menu input"), PC->ShouldShowMouseCursor());
		Test.TestTrue(TEXT("Subsystem: FindScreen by class"), Subsystem->FindScreen(UGUISTestHudScreen::StaticClass()) == Hud2);

		// Back action

		Test.TestTrue(TEXT("Back: handled by the top menu"), Subsystem->HandleBackAction());
		Test.TestEqual(TEXT("Back: top menu closed"), Menu2 ? Menu2->NumClosed : -1, 1);
		Test.TestTrue(TEXT("Back: screen below reactivated"), Menu1->IsActivated() && Menu1->NumActivated == 2);
		Test.TestTrue(TEXT("Back: topmost updated"), Subsystem->GetTopmostScreen() == Menu1);

		Menu1->SetBackHandler(false);
		Test.TestFalse(TEXT("Back: non back-handler refuses"), Subsystem->HandleBackAction());
		Test.TestTrue(TEXT("Back: refused screen stays"), Menu1->GetOwningLayer() != nullptr);

		UGUISTestScreen* Modal = Subsystem->PushScreen<UGUISTestScreen>(GUISTags::Layer_Modal);
		Modal->SetBackHandler(false);
		Test.TestTrue(TEXT("Modal: topmost"), Subsystem->GetTopmostScreen() == Modal);
		Test.TestTrue(TEXT("Modal: menu in its own layer stays active"), Menu1->IsActivated());
		Test.TestFalse(TEXT("Back: modal that refuses blocks the layers below"), Subsystem->HandleBackAction());

		Modal->CloseScreen();
		Test.TestTrue(TEXT("Modal: CloseScreen removes it"), Modal->NumClosed == 1 && Subsystem->GetTopmostScreen() == Menu1);

		// Communication

		Subsystem->OnUIEvent.AddDynamic(Listener, &UGUISTestListener::OnUIEvent);
		Subsystem->BroadcastUIEvent(GUISTestTags::Event_Test, FInstancedStruct::Make(FVector(1.f, 2.f, 3.f)));
		Test.TestTrue(TEXT("Events: delivered to every screen"), Menu1->NumUIEvents == 1 && Hud1->NumUIEvents == 1 && Hud2->NumUIEvents == 1);
		Test.TestEqual(TEXT("Events: payload received"), Menu1->LastPayload, FVector(1.f, 2.f, 3.f));
		Test.TestEqual(TEXT("Events: OnUIEvent broadcast"), Listener->NumUIEvents, 1);

		// Input fallback and teardown

		Subsystem->ClearLayer(GUISTags::Layer_Menu);
		Test.TestEqual(TEXT("ClearLayer: OnClosed broadcast"), Listener->NumScreenClosed, 1);
		Test.TestFalse(TEXT("Input: back to the project default (Game, no cursor)"), PC->ShouldShowMouseCursor());

		Subsystem->DestroyLayout();
		Test.TestTrue(TEXT("DestroyLayout: screens closed"), Hud1->NumClosed == 1 && Hud2->NumClosed == 1);
		Test.TestNull(TEXT("DestroyLayout: layout cleared"), Subsystem->GetLayout());
	}
}

// Style resolution (no world needed)

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FGUISStyleResolutionTest, "GUIS.Style.Resolution", GUISTest::TestFlags)

bool FGUISStyleResolutionTest::RunTest(const FString& Parameters)
{
	using namespace GUISTest;

	UGUISStyleSubsystem* Styles = UGUISStyleSubsystem::Get();
	if (!TestNotNull(TEXT("Style subsystem"), Styles))
	{
		return false;
	}

	FScopedGUISState ScopedState;
	UGUISSettings* Settings = GetMutableDefault<UGUISSettings>();
	const UClass* ButtonStyleClass = UGUISButtonStyle::StaticClass();

	auto Resolve = [Styles, ButtonStyleClass](const UClass* WidgetClass, const FGameplayTag& Tag = FGameplayTag())
	{
		return Styles->ResolveStyle(WidgetClass, Tag, ButtonStyleClass);
	};

	TestNull(TEXT("No rules: nothing resolved"), Resolve(UGUISTestButton::StaticClass()));

	// Project settings rules.
	UGUISButtonStyle* SettingsBase = MakeButtonStyle(TEXT("GUISTest_SettingsBase"), 10.f);
	UGUISButtonStyle* SettingsExact = MakeButtonStyle(TEXT("GUISTest_SettingsExact"), 11.f);
	Settings->StyleRules.ClassStyles.Add(SoftClass(UGUISButton::StaticClass()), SoftStyle(SettingsBase));
	Settings->StyleRules.ClassStyles.Add(SoftClass(UGUISTestButton::StaticClass()), SoftStyle(SettingsExact));
	Styles->InvalidateStyles();

	TestTrue(TEXT("Settings: base class rule covers the whole family"), Resolve(UGUISButton::StaticClass()) == SettingsBase);
	TestTrue(TEXT("Settings: most derived rule wins"), Resolve(UGUISTestButton::StaticClass()) == SettingsExact);
	TestTrue(TEXT("Settings: subclasses inherit the closest rule"), Resolve(UGUISTestButtonDerived::StaticClass()) == SettingsExact);

	// Theme rules.
	UGUISButtonStyle* ThemeButton = MakeButtonStyle(TEXT("GUISTest_ThemeButton"), 1.f);
	UGUISButtonStyle* ThemeDerived = MakeButtonStyle(TEXT("GUISTest_ThemeDerived"), 2.f);
	UGUISButtonStyle* ThemePrimary = MakeButtonStyle(TEXT("GUISTest_ThemePrimary"), 3.f);
	UGUISSliderStyle* ThemeSlider = MakeStyle<UGUISSliderStyle>(TEXT("GUISTest_ThemeSlider"));

	UGUISTheme* Theme = MakeTheme(TEXT("GUISTest_Theme"));
	Theme->Rules.ClassStyles.Add(SoftClass(UGUISTestButton::StaticClass()), SoftStyle(ThemeButton));
	Theme->Rules.ClassStyles.Add(SoftClass(UGUISTestButtonDerived::StaticClass()), SoftStyle(ThemeDerived));
	Theme->Rules.ClassStyles.Add(SoftClass(UGUISSlider::StaticClass()), SoftStyle(ThemeSlider));
	Theme->Rules.TaggedStyles.Add(GUISTestTags::Style_Primary, SoftStyle(ThemePrimary));
	Styles->SetActiveTheme(Theme);

	TestTrue(TEXT("Theme: active theme reported"), Styles->GetActiveTheme() == Theme);
	TestTrue(TEXT("Theme: overrides the settings rule"), Resolve(UGUISTestButton::StaticClass()) == ThemeButton);
	TestTrue(TEXT("Theme: per-class exception"), Resolve(UGUISTestButtonDerived::StaticClass()) == ThemeDerived);
	TestTrue(TEXT("Theme: settings still used where the theme has no rule"), Resolve(UGUISButton::StaticClass()) == SettingsBase);
	TestTrue(TEXT("Tag: variant beats the class rule"), Resolve(UGUISTestButton::StaticClass(), GUISTestTags::Style_Primary) == ThemePrimary);
	TestTrue(TEXT("Tag: child tag falls back to the parent tag"), Resolve(UGUISTestButton::StaticClass(), GUISTestTags::Style_PrimaryLarge) == ThemePrimary);
	TestTrue(TEXT("Tag: style of another type is skipped"),
		Styles->ResolveStyle(UGUISTestSlider::StaticClass(), GUISTestTags::Style_Primary, UGUISSliderStyle::StaticClass()) == ThemeSlider);
	TestTrue(TEXT("Tag: FindStyleByTag"), Styles->FindStyleByTag(GUISTestTags::Style_PrimaryLarge) == ThemePrimary);

	Styles->ResetToDefaultTheme();
	TestTrue(TEXT("Theme: reset falls back to the settings rules"), Resolve(UGUISTestButton::StaticClass()) == SettingsExact);

	return true;
}

// Integration in a PIE session on an empty map

IMPLEMENT_SIMPLE_AUTOMATION_TEST(FGUISIntegrationTest, "GUIS.Integration", GUISTest::TestFlags)

bool FGUISIntegrationTest::RunTest(const FString& Parameters)
{
	FAutomationEditorCommonUtils::CreateNewMap();

	FRequestPlaySessionParams RequestParams;
	ULevelEditorPlaySettings* PlaySettings = NewObject<ULevelEditorPlaySettings>();
	PlaySettings->SetPlayNumberOfClients(1);
	PlaySettings->bLaunchSeparateServer = false;
	PlaySettings->AddToRoot(); // released by ~FStartPIEForAutomationCommand
	RequestParams.EditorPlaySettings = PlaySettings;

	ADD_LATENT_AUTOMATION_COMMAND(FStartPIEForAutomationCommand(RequestParams));
	ADD_LATENT_AUTOMATION_COMMAND(FFunctionLatentCommand([this]() { GUISTest::RunControlTests(*this); return true; }));
	ADD_LATENT_AUTOMATION_COMMAND(FFunctionLatentCommand([this]() { GUISTest::RunScreenTests(*this); return true; }));
	ADD_LATENT_AUTOMATION_COMMAND(FEndPlayMapCommand());

	return true;
}

#endif // WITH_AUTOMATION_TESTS
