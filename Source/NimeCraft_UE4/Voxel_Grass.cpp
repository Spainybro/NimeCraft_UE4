// Fill out your copyright notice in the Description page of Project Settings.


#include "Voxel_Grass.h"

AGrass::AGrass()
{

	static ConstructorHelpers::FObjectFinder<UMaterial>GrassMat(TEXT("/Game/Voxel/Materials/M_Grass"));

	if (GrassMat.Succeeded())
	{
		BaseVoxelMat = GrassMat.Object;

		BaseVoxelMesh->SetMaterial(0, BaseVoxelMat);
	}
	XPValue = 1;

	VoxelType = EVoxelType::GRASS;
}
