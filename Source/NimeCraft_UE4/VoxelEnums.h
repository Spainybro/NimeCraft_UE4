#pragma once

#include "UObject/ObjectMacros.h"


UENUM(BlueprintType)
enum class EVoxelType : uint8
{
	BASE_VOXEL UMETA(DisplayName = "Base Voxel"),

	COBBLE UMETA(DisplayName = "Cobblestone"),
	STONE UMETA(DisplayName = "Stone"),
	DIRT UMETA(DisplayName = "Dirt"),
	GRASS UMETA(DisplayName = "Grass"),
	GOLD UMETA(DisplayName = "Gold"),


};