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

#include "CoreMinimal.h"

// Builds the example content under /GameUserInterfaceSystem/Examples and renders previews.
// Console commands (editor): GUIS.Examples.Create, GUIS.Examples.Render <OutputDir>
namespace GUISExamples
{
	// Creates styles, themes and Widget Blueprints. Assets that already exist are reused, not overwritten.
	bool CreateAll();

	// Renders the example menu once per example theme to PNG files in OutputDir.
	bool RenderPreviews(const FString& OutputDir);
}
