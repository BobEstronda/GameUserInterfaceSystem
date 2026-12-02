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

#include "Widgets/Controls/GUISLabel.h"

#include "Components/TextBlock.h"
#include "Style/GUISLabelStyle.h"

const UClass* UGUISLabel::GetStyleClass() const
{
	return UGUISLabelStyle::StaticClass();
}

void UGUISLabel::SetText(const FText& InText)
{
	Text = InText;
	if (TextBlock)
	{
		TextBlock->SetText(Text);
	}
}

void UGUISLabel::NativePreConstruct()
{
	if (TextBlock)
	{
		TextBlock->SetText(Text);
		TextBlock->SetAutoWrapText(bAutoWrapText);
	}

	Super::NativePreConstruct();
}

void UGUISLabel::ApplyStyle_Implementation(UGUISStyle* Style)
{
	const UGUISLabelStyle* LabelStyle = CastChecked<UGUISLabelStyle>(Style);

	LabelStyle->TextStyle.ApplyTo(TextBlock);
	if (TextBlock)
	{
		TextBlock->SetJustification(LabelStyle->Justification);
		if (LabelStyle->WrapTextAt > 0.f)
		{
			TextBlock->SetWrapTextAt(LabelStyle->WrapTextAt);
		}
	}
}
