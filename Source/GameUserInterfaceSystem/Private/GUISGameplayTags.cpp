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

#include "GUISGameplayTags.h"

namespace GUISTags
{
	UE_DEFINE_GAMEPLAY_TAG_COMMENT(Layer_Game, "UI.Layer.Game", "HUD and always-on widgets. Usually an Overlay layer.");
	UE_DEFINE_GAMEPLAY_TAG_COMMENT(Layer_GameMenu, "UI.Layer.GameMenu", "Menus shown over gameplay that keep the game running (inventory, quick menus).");
	UE_DEFINE_GAMEPLAY_TAG_COMMENT(Layer_Menu, "UI.Layer.Menu", "Full screen menus (main menu, pause, settings).");
	UE_DEFINE_GAMEPLAY_TAG_COMMENT(Layer_Modal, "UI.Layer.Modal", "Dialogs and confirmations shown above everything.");

	UE_DEFINE_GAMEPLAY_TAG_COMMENT(Style, "UI.Style", "Root tag for widget style variants.");
	UE_DEFINE_GAMEPLAY_TAG_COMMENT(Style_Button_Primary, "UI.Style.Button.Primary", "Call-to-action button variant.");
	UE_DEFINE_GAMEPLAY_TAG_COMMENT(Event, "UI.Event", "Root tag for UI events broadcast to screens.");
}
