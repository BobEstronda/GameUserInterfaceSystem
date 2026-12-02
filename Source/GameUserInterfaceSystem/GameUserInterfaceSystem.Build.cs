// Copyright 2026 Alessandro Cristoffer. Licensed under the Apache License, Version 2.0.

using UnrealBuildTool;

public class GameUserInterfaceSystem : ModuleRules
{
	public GameUserInterfaceSystem(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		// Public: these types appear in the plugin's public headers (styles, tags, settings, widgets).
		PublicDependencyModuleNames.AddRange(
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
				"DeveloperSettings"
			}
		);
	}
}
