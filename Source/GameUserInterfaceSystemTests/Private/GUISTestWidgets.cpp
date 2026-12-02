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

#include "Blueprint/WidgetTree.h"
#include "Components/Button.h"
#include "Components/CheckBox.h"
#include "Components/ComboBoxString.h"
#include "Components/Overlay.h"
#include "Components/OverlaySlot.h"
#include "Components/Slider.h"
#include "Components/TextBlock.h"
#include "Components/VerticalBox.h"
#include "GUISGameplayTags.h"
#include "GameplayTagsManager.h"

namespace GUISTestTags
{
	FGameplayTag Style_Primary;
	FGameplayTag Style_PrimaryLarge;
	FGameplayTag Event_Test;

	void Register()
	{
		UGameplayTagsManager& Manager = UGameplayTagsManager::Get();
		const FString Comment = TEXT("GUIS automation tests");
		Style_Primary = Manager.AddNativeGameplayTag(TEXT("UI.Style.GUISTest.Primary"), Comment);
		Style_PrimaryLarge = Manager.AddNativeGameplayTag(TEXT("UI.Style.GUISTest.Primary.Large"), Comment);
		Event_Test = Manager.AddNativeGameplayTag(TEXT("UI.Event.GUISTest"), Comment);
	}
}

void UGUISTestButton::NativeOnInitialized()
{
	Button = WidgetTree->ConstructWidget<UButton>(UButton::StaticClass(), TEXT("Button"));
	LabelText = WidgetTree->ConstructWidget<UTextBlock>(UTextBlock::StaticClass(), TEXT("LabelText"));
	Button->AddChild(LabelText);
	WidgetTree->RootWidget = Button;

	Super::NativeOnInitialized();
}

void UGUISTestCheckBox::NativeOnInitialized()
{
	CheckBox = WidgetTree->ConstructWidget<UCheckBox>(UCheckBox::StaticClass(), TEXT("CheckBox"));
	LabelText = WidgetTree->ConstructWidget<UTextBlock>(UTextBlock::StaticClass(), TEXT("LabelText"));
	CheckBox->AddChild(LabelText);
	WidgetTree->RootWidget = CheckBox;

	Super::NativeOnInitialized();
}

void UGUISTestSlider::NativeOnInitialized()
{
	UVerticalBox* Root = WidgetTree->ConstructWidget<UVerticalBox>(UVerticalBox::StaticClass(), TEXT("Root"));
	LabelText = WidgetTree->ConstructWidget<UTextBlock>(UTextBlock::StaticClass(), TEXT("LabelText"));
	Slider = WidgetTree->ConstructWidget<USlider>(USlider::StaticClass(), TEXT("Slider"));
	ValueText = WidgetTree->ConstructWidget<UTextBlock>(UTextBlock::StaticClass(), TEXT("ValueText"));
	Root->AddChild(LabelText);
	Root->AddChild(Slider);
	Root->AddChild(ValueText);
	WidgetTree->RootWidget = Root;

	Super::NativeOnInitialized();
}

void UGUISTestComboBox::NativeOnInitialized()
{
	ComboBox = WidgetTree->ConstructWidget<UComboBoxString>(UComboBoxString::StaticClass(), TEXT("ComboBox"));
	WidgetTree->RootWidget = ComboBox;

	Super::NativeOnInitialized();
}

UGUISTestScreen::UGUISTestScreen(const FObjectInitializer& ObjectInitializer)
	: Super(ObjectInitializer)
{
	InputMode = EGUISInputMode::Menu;
	bShowMouseCursor = true;
}

void UGUISTestScreen::NativeOnInitialized()
{
	WidgetTree->RootWidget = WidgetTree->ConstructWidget<UOverlay>(UOverlay::StaticClass(), TEXT("Root"));
	Super::NativeOnInitialized();
}

void UGUISTestScreen::HandleUIEvent_Implementation(FGameplayTag EventTag, const FInstancedStruct& Payload)
{
	++NumUIEvents;
	if (const FVector* Vector = Payload.GetPtr<FVector>())
	{
		LastPayload = *Vector;
	}
}

UGUISTestHudScreen::UGUISTestHudScreen(const FObjectInitializer& ObjectInitializer)
	: Super(ObjectInitializer)
{
	InputMode = EGUISInputMode::Inherit;
	bShowMouseCursor = false;
}

void UGUISTestLayout::NativeOnInitialized()
{
	UOverlay* Root = WidgetTree->ConstructWidget<UOverlay>(UOverlay::StaticClass(), TEXT("Root"));
	WidgetTree->RootWidget = Root;

	auto AddLayer = [this, Root](const TCHAR* Name, const FGameplayTag& Tag, EGUISLayerMode LayerMode)
	{
		UGUISTestLayer* Layer = WidgetTree->ConstructWidget<UGUISTestLayer>(UGUISTestLayer::StaticClass(), Name);
		Layer->Configure(Tag, LayerMode);
		UOverlaySlot* LayerSlot = Root->AddChildToOverlay(Layer);
		LayerSlot->SetHorizontalAlignment(HAlign_Fill);
		LayerSlot->SetVerticalAlignment(VAlign_Fill);
	};

	// Bottom to top.
	AddLayer(TEXT("GameLayer"), GUISTags::Layer_Game, EGUISLayerMode::Overlay);
	AddLayer(TEXT("MenuLayer"), GUISTags::Layer_Menu, EGUISLayerMode::Stack);
	AddLayer(TEXT("ModalLayer"), GUISTags::Layer_Modal, EGUISLayerMode::Stack);

	// Discovers the layers.
	Super::NativeOnInitialized();
}
