// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class firstperson415_REDO : ModuleRules
{
	public firstperson415_REDO(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput", "Niagara", "ProceduralMeshComponent" });
	}
}
