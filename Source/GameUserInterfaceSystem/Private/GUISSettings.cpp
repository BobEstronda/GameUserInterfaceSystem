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

#include "GUISSettings.h"

#include "Style/GUISStyleSubsystem.h"

UGUISSettings::UGUISSettings()
{
	BackKeys = { EKeys::Escape, EKeys::Gamepad_FaceButton_Right };
}

#if WITH_EDITOR
void UGUISSettings::PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent)
{
	Super::PostEditChangeProperty(PropertyChangedEvent);

	const FName PropertyName = PropertyChangedEvent.GetMemberPropertyName();
	if (PropertyName == GET_MEMBER_NAME_CHECKED(UGUISSettings, DefaultTheme) ||
		PropertyName == GET_MEMBER_NAME_CHECKED(UGUISSettings, StyleRules))
	{
		if (UGUISStyleSubsystem* StyleSubsystem = UGUISStyleSubsystem::Get())
		{
			StyleSubsystem->InvalidateStyles();
		}
	}
}
#endif
