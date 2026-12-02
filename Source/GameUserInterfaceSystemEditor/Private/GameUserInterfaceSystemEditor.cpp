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
#include "HAL/IConsoleManager.h"
#include "Misc/Paths.h"
#include "Modules/ModuleManager.h"

class FGameUserInterfaceSystemEditorModule : public IModuleInterface
{
};

IMPLEMENT_MODULE(FGameUserInterfaceSystemEditorModule, GameUserInterfaceSystemEditor)

static FAutoConsoleCommand GCreateExamplesCommand(
	TEXT("GUIS.Examples.Create"),
	TEXT("Creates the GUIS example styles, themes and Widget Blueprints under /GameUserInterfaceSystem/Examples (existing assets are kept)."),
	FConsoleCommandDelegate::CreateLambda([]()
	{
		GUISExamples::CreateAll();
	}));

static FAutoConsoleCommand GRenderExamplesCommand(
	TEXT("GUIS.Examples.Render"),
	TEXT("Renders the GUIS example menu with each example theme to PNG. Usage: GUIS.Examples.Render [OutputDir] (default: Saved/GUIS)"),
	FConsoleCommandWithArgsDelegate::CreateLambda([](const TArray<FString>& Args)
	{
		const FString OutputDir = Args.Num() > 0 ? Args[0] : FPaths::ProjectSavedDir() / TEXT("GUIS");
		GUISExamples::RenderPreviews(OutputDir);
	}));
