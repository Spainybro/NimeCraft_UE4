// Fill out your copyright notice in the Description page of Project Settings.


#include "Voxel_Dirt.h"

ADirt::ADirt()
{

	static ConstructorHelpers::FObjectFinder<UMaterial>DirtMat(TEXT("/Game/Voxel/Materials/M_Dirt"));

	if (DirtMat.Succeeded())
	{
		BaseVoxelMat = DirtMat.Object;

		BaseVoxelMesh->SetMaterial(0, BaseVoxelMat);
	}

	XPValue = 1;
	VoxelType = EVoxelType::DIRT;

}
