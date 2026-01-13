// Fill out your copyright notice in the Description page of Project Settings.


#include "Voxel_Cobblestone.h"


bool AVoxel_Cobblestone::Interact()
{

	return false;
}

AVoxel_Cobblestone::AVoxel_Cobblestone()
{

	static ConstructorHelpers::FObjectFinder<UMaterial>CobbleMat(TEXT("/Game/Voxel/Materials/M_Cobblestone"));

	if (CobbleMat.Succeeded())
	{
		BaseVoxelMat = CobbleMat.Object;

		BaseVoxelMesh->SetMaterial(0, BaseVoxelMat);
	}

}
