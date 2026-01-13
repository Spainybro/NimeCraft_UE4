// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Voxel.h"
#include "Voxel_Cobblestone.generated.h"

/**
 * 
 */
UCLASS()
class NIMECRAFT_UE4_API AVoxel_Cobblestone : public AVoxel
{
	GENERATED_BODY()
private:
	virtual bool Interact() override;
public:
	AVoxel_Cobblestone();
	
};
