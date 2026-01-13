// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "InteractionInterface.h"
#include "VoxelEnums.h"
#include "Voxel.generated.h"


UCLASS()
class NIMECRAFT_UE4_API AVoxel : public AActor, public IInteractionInterface
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AVoxel();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Mesh");
	class UStaticMeshComponent* BaseVoxelMesh;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Material");
	class UMaterial* BaseVoxelMat;

	virtual bool Interact() override;

	int XPValue;

	EVoxelType VoxelType;


public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
