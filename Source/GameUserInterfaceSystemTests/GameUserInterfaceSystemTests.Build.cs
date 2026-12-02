// Copyright 2026 Alessandro Cristoffer. Licensed under the Apache License, Version 2.0.

using UnrealBuildTool;

// Editor-only automation tests for GameUserInterfaceSystem. Never cooked or shipped.
// Run: Session Frontend > Automation > "GUIS", or UnrealEditor-Cmd ... -ExecCmds="Automation RunTests GUIS; Quit"
public class GameUserInterfaceSystemTests : ModuleRules
{
	public GameUserInterfaceSystemTests(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PrivateDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				"CoreUObject",
				"Engine",
				"InputCore",
				"SlateCore",
				"Slate",
				"UMG",
				"GameplayTags",
				"UnrealEd",
				"GameUserInterfaceSystem"
			}
		);
	}
}
