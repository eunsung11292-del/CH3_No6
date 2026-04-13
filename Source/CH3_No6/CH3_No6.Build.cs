// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class CH3_No6 : ModuleRules
{
	public CH3_No6(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
