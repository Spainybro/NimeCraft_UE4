// Fill out your copyright notice in the Description page of Project Settings.


#include "Voxel_Stone.h"

AVoxel_Stone::AVoxel_Stone()
{

	static ConstructorHelpers::FObjectFinder<UMaterial>StoneMat(TEXT("/Game/Voxel/Materials/M_Stone"));

	if (StoneMat.Succeeded())
	{
		BaseVoxelMat = StoneMat.Object;

		BaseVoxelMesh->SetMaterial(0, BaseVoxelMat);
	}

	VoxelType = EVoxelType::STONE;

}
