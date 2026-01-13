// Fill out your copyright notice in the Description page of Project Settings.


#include "Voxel.h"

// Sets default values
AVoxel::AVoxel()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

	BaseVoxelMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Base Voxel Mesh"));

	BaseVoxelMat = CreateDefaultSubobject<UMaterial>(TEXT("Base Voxel Mat"));

	XPValue = 1;

	VoxelType = EVoxelType::BASE_VOXEL;

	static ConstructorHelpers::FObjectFinder<UStaticMesh>VoxelMesh(TEXT("/Game/Voxel/VoxelMesh"));

	static ConstructorHelpers::FObjectFinder<UMaterial>VoxelMat(TEXT("/Game/Voxel/M_Voxel"));

	if (VoxelMesh.Succeeded())
	{
		BaseVoxelMesh->SetStaticMesh(VoxelMesh.Object);
	}
	else
	{
		if (GEngine) GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, TEXT("Mesh Not Found"));
	}

	if (VoxelMat.Succeeded())
	{
		BaseVoxelMat = VoxelMat.Object;

		BaseVoxelMesh->SetMaterial(0, BaseVoxelMat);
	}
	else
	{
		if (GEngine) GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, TEXT("Mesh Not Found"));
	}

}

// Called when the game starts or when spawned
void AVoxel::BeginPlay()
{
	Super::BeginPlay();
	
}

bool AVoxel::Interact()
{
	if (VoxelType != EVoxelType::COBBLE)
	Destroy();

	return false;
}

// Called every frame
void AVoxel::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

