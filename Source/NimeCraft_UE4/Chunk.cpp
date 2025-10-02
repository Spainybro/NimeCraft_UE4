// Fill out your copyright notice in the Description page of Project Settings.


#include "Chunk.h"

// Sets default values
AChunk::AChunk()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AChunk::BeginPlay()
{
	Super::BeginPlay();

	SpawnParams.OverrideLevel = GetLevel();

	

	for (int i = 0; i < 8; i++)
	{
		for (int j = 0; j < 8; j++)
		{
			for (int k = 0; k < 8; k++)
			{
				chunk[i][j][k] = (AVoxel*)GetWorld()->SpawnActor(AVoxel::StaticClass(), &SpawnLoc, &SpawnRot, SpawnParams);
				SpawnLoc.X = (i * 100);
				SpawnLoc.Y = (j * 100);
				SpawnLoc.Z = (k * 100);
			}
		}
	}
}

// Called every frame
void AChunk::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

