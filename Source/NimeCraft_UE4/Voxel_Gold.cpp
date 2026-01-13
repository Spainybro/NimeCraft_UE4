// Fill out your copyright notice in the Description page of Project Settings.


#include "Voxel_Gold.h"

AVoxel_Gold::AVoxel_Gold()
{

	static ConstructorHelpers::FObjectFinder<UMaterial>GoldMat(TEXT("/Game/Voxel/Materials/M_Gold"));

	if (GoldMat.Succeeded())
	{
		BaseVoxelMat = GoldMat.Object;

		BaseVoxelMesh->SetMaterial(0, BaseVoxelMat);
	}
	XPValue = 20000;

	VoxelType = EVoxelType::GOLD;

}

bool AVoxel_Gold::Interact()
{

	Destroy();

	Cast<ANimeCraft_UE4Character>(UGameplayStatics::GetPlayerCharacter(GetWorld(),0))->SetMining(false);

	if (GEngine) GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Green, TEXT("Gold Mined"));

	return true;
}