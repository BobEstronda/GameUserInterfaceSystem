// Copyright 2026 Alessandro Cristoffer. Licensed under the Apache License, Version 2.0.

using UnrealBuildTool;

// Editor tooling for GameUserInterfaceSystem: GUISAssetBuilder (author styles, themes, Widget Blueprints and UI
// textures from code), the example generator and previews.
public class GameUserInterfaceSystemEditor : ModuleRules
{
	public GameUserInterfaceSystemEditor(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		// Public: types used by GUISAssetBuilder.h.
		PublicDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				"CoreUObject",
				"Engine",
				"SlateCore",
				"UMG",
				"UMGEditor",
				"AssetRegistry",
				"GameplayTags",
				"GameUserInterfaceSystem"
			}
		);

		PrivateDependencyModuleNames.AddRange(
			new string[]
			{
				"InputCore",
				"Slate",
				"UnrealEd",
				"RenderCore",
				"ImageWrapper"
			}
		);
	}
}
