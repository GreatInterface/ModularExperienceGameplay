// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class ModularExperienceGameplay : ModuleRules
{
	public ModularExperienceGameplay(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;
		
		PublicIncludePaths.AddRange(
			new string[] {
				// ... add public include paths required here ...
			}
			);
				
		
		PrivateIncludePaths.AddRange(
			new string[] {
			
			}
			);
			
		
		PublicDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				"CommonLoadingScreen",
				"CommonGame",
				"CommonUser", 
				"CommonUI",
				"CommonInput",
				"ControlFlows",
				"GameplayCameras",
				"GameplayAbilities",
				"GameplayTags",
				"GameFeatures",
				"ModularGameplay",
				"ModularGameplayActors",
				"UMG",
				"NetCore",
				"InputCore",
				"ApplicationCore",
			}
			);
			
		
		PrivateDependencyModuleNames.AddRange(
			new string[]
			{
				"CoreUObject",
				"DeveloperSettings",
				"Engine",
				"EngineSettings",
				"EnhancedInput", 
				"GameplayMessageRuntime", 
				"Slate",
				"SlateCore", 
				"UIExtension",
				"AIModule"
			}
			);
		
		
		DynamicallyLoadedModuleNames.AddRange(
			new string[]
			{
				// ... add any modules that your module loads dynamically here ...
			}
			);
	}
}
