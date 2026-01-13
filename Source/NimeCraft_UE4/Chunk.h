// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "Voxel.h"
#include "Voxel_Cobblestone.h"
#include "Voxel_Stone.h"
#include "Voxel_Grass.h"
#include "Voxel_Dirt.h"
#include "Voxel_Gold.h"
#include "CoreMinimal.h"
#include "Kismet/GameplayStatics.h"
#include "Math/UnrealMathUtility.h"
#include "GameFramework/Actor.h"
#include "Chunk.generated.h"

constexpr int CHUNK_X = 8;
constexpr int CHUNK_Y = 8;
constexpr int CHUNK_Z = 8;

UCLASS()
class NIMECRAFT_UE4_API AChunk : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AChunk();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	AVoxel* chunk[CHUNK_X][CHUNK_Y][CHUNK_Z];

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chunk")
	float BaseVoxelMeasurement = 1.f;

	UFUNCTION(BlueprintCallable)
	void SpawnChunk();

	UFUNCTION(BlueprintCallable)
	void ResetChunk();

	UFUNCTION(BlueprintCallable)
	bool GetGoldSpawn();

	FVector SpawnLoc;
	FRotator SpawnRot;
	FActorSpawnParameters SpawnParams;
	bool GoldSpawn;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
