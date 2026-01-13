// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/GameplayStatics.h"
#include "Voxel.h"
#include "NimeCraft_UE4Character.h"
#include "Voxel_Gold.generated.h"

/**
 * 
 */
UCLASS()
class NIMECRAFT_UE4_API AVoxel_Gold : public AVoxel
{
	GENERATED_BODY()
private:
	virtual bool Interact() override;

public:

	AVoxel_Gold();
};
