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

// Constructors of the control style assets. New assets start from the same defaults the UMG widgets use,
// so a freshly created style looks like a stock button/slider instead of blank white brushes.

#include "Style/GUISButtonStyle.h"
#include "Style/GUISCheckBoxStyle.h"
#include "Style/GUISComboBoxStyle.h"
#include "Style/GUISProgressBarStyle.h"
#include "Style/GUISSelectorStyle.h"
#include "Style/GUISSliderStyle.h"

#include "Components/Button.h"
#include "Components/CheckBox.h"
#include "Components/ComboBoxString.h"
#include "Components/ProgressBar.h"
#include "Components/Slider.h"

UGUISButtonStyle::UGUISButtonStyle()
{
	ButtonStyle = GetDefault<UButton>()->GetStyle();
	SelectedButtonStyle = ButtonStyle;
}

UGUISCheckBoxStyle::UGUISCheckBoxStyle()
{
	CheckBoxStyle = GetDefault<UCheckBox>()->GetWidgetStyle();
}

UGUISSliderStyle::UGUISSliderStyle()
{
	SliderStyle = GetDefault<USlider>()->GetWidgetStyle();
}

UGUISComboBoxStyle::UGUISComboBoxStyle()
{
	const UComboBoxString* ComboDefaults = GetDefault<UComboBoxString>();
	ComboBoxStyle = ComboDefaults->GetWidgetStyle();
	ItemStyle = ComboDefaults->GetItemStyle();
	ItemTextStyle.Font = ComboDefaults->GetFont();
}

UGUISProgressBarStyle::UGUISProgressBarStyle()
{
	ProgressBarStyle = GetDefault<UProgressBar>()->GetWidgetStyle();
}

UGUISSelectorStyle::UGUISSelectorStyle()
{
	ArrowButtonStyle = GetDefault<UButton>()->GetStyle();
}
