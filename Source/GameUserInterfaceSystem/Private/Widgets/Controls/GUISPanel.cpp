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

#include "Widgets/Controls/GUISPanel.h"

#include "Components/BackgroundBlur.h"
#include "Components/Border.h"
#include "Style/GUISPanelStyle.h"

const UClass* UGUISPanel::GetStyleClass() const
{
	return UGUISPanelStyle::StaticClass();
}

void UGUISPanel::ApplyStyle_Implementation(UGUISStyle* Style)
{
	const UGUISPanelStyle* PanelStyle = CastChecked<UGUISPanelStyle>(Style);

	if (Background)
	{
		Background->SetBrush(PanelStyle->BackgroundBrush);
		Background->SetPadding(PanelStyle->Padding);
		Background->SetContentColorAndOpacity(PanelStyle->ContentColor);
	}

	if (Blur)
	{
		// SBackgroundBlur skips its pass when the strength is zero, so unblurred panels cost nothing extra.
		// Alpha is applied to the blur so fading the panel (render opacity) fades the blur with it.
		Blur->SetBlurStrength(PanelStyle->BlurStrength);
		Blur->SetCornerRadius(PanelStyle->BlurCornerRadius);
		Blur->SetApplyAlphaToBlur(true);
		Blur->SetPadding(FMargin(0.f));
	}
}
