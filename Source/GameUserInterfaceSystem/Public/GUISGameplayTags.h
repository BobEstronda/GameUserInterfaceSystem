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

#include "NativeGameplayTags.h"

namespace GUISTags
{
	// Layers of the default layout, bottom to top.
	GAMEUSERINTERFACESYSTEM_API UE_DECLARE_GAMEPLAY_TAG_EXTERN(Layer_Game);
	GAMEUSERINTERFACESYSTEM_API UE_DECLARE_GAMEPLAY_TAG_EXTERN(Layer_GameMenu);
	GAMEUSERINTERFACESYSTEM_API UE_DECLARE_GAMEPLAY_TAG_EXTERN(Layer_Menu);
	GAMEUSERINTERFACESYSTEM_API UE_DECLARE_GAMEPLAY_TAG_EXTERN(Layer_Modal);

	// Root for style variants (UI.Style.Button.Primary, ...).
	GAMEUSERINTERFACESYSTEM_API UE_DECLARE_GAMEPLAY_TAG_EXTERN(Style);

	// Built-in variant for call-to-action buttons.
	GAMEUSERINTERFACESYSTEM_API UE_DECLARE_GAMEPLAY_TAG_EXTERN(Style_Button_Primary);

	// Root for events sent through UGUISSubsystem::BroadcastUIEvent.
	GAMEUSERINTERFACESYSTEM_API UE_DECLARE_GAMEPLAY_TAG_EXTERN(Event);
}
