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

	SpawnChunk();
}

void AChunk::SpawnChunk()
{
	SpawnParams.OverrideLevel = GetLevel();

	FVector VoxelScale = FVector(BaseVoxelMeasurement, BaseVoxelMeasurement, BaseVoxelMeasurement);

	int GoldX = FMath::RandRange(0, CHUNK_X - 1);
	int GoldY = FMath::RandRange(0, CHUNK_Y - 1);
	int GoldZ = FMath::RandRange(1, CHUNK_Z - 3);
	GoldSpawn = false;

	for (int z = 0; z < CHUNK_Z; z++)
	{
		for (int y = 0; y < CHUNK_Y; y++)
		{
			for (int x = 0; x < CHUNK_X; x++)
			{
				SpawnLoc.X = (x * BaseVoxelMeasurement * 100);
				SpawnLoc.Y = (y * BaseVoxelMeasurement * 100);
				SpawnLoc.Z = (z * BaseVoxelMeasurement * 100);

				if (z == (CHUNK_Z - 1))
				{
					chunk[x][y][z] = (AGrass*)GetWorld()->SpawnActor(AGrass::StaticClass(), &SpawnLoc, &SpawnRot, SpawnParams);
				}
				else if (z < (CHUNK_Z - 3))
				{
					if (z == 0)
					{
						chunk[x][y][z] = (AVoxel_Cobblestone*)GetWorld()->SpawnActor(AVoxel_Cobblestone::StaticClass(), &SpawnLoc, &SpawnRot, SpawnParams);
					}
					else
					{
						if (x == GoldX && y == GoldY && z == GoldZ)
						{
							chunk[x][y][z] = (AVoxel_Gold*)GetWorld()->SpawnActor(AVoxel_Gold::StaticClass(), &SpawnLoc, &SpawnRot, SpawnParams);
							if (GEngine) GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Yellow, TEXT("Spawned Gold"));
							GoldSpawn = true;

						}
						else
						{
							chunk[x][y][z] = (AVoxel_Stone*)GetWorld()->SpawnActor(AVoxel_Stone::StaticClass(), &SpawnLoc, &SpawnRot, SpawnParams);
						}

					}
				}
				else { chunk[x][y][z] = (ADirt*)GetWorld()->SpawnActor(ADirt::StaticClass(), &SpawnLoc, &SpawnRot, SpawnParams); }





				//chunk[x][y][z] = (AVoxel*)GetWorld()->SpawnActor(AVoxel::StaticClass(), &SpawnLoc, &SpawnRot, SpawnParams);

				if (chunk[x][y][z]) chunk[x][y][z]->SetActorScale3D(VoxelScale);
				else { if (GEngine) GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, TEXT("Set Actor Scale ERROR!")); }
			}
		}
	}
	if (!GoldSpawn) ResetChunk();
}

void AChunk::ResetChunk()
{
	TArray<AActor*> FoundActors;
	UGameplayStatics::GetAllActorsOfClass(GetWorld(), AVoxel::StaticClass(), FoundActors);
	for (int i = 0; i < sizeof(FoundActors); i++)
	{
		FoundActors[i]->Destroy();

	}
	SpawnChunk();
}

bool AChunk::GetGoldSpawn()
{
	return GoldSpawn;
}

// Called every frame
void AChunk::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

