// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "SaveFile_Read_Write.generated.h"

/**
 * 
 */
UCLASS()
class NIMECRAFT_UE4_API USaveFile_Read_Write : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

	UFUNCTION(BlueprintCallable, Category = "Custom", meta = (Keywords = "Save"))
	static bool SaveData(FString SaveDirectory, TArray<FString> SaveText, bool
		AllowOverWriting);
	UFUNCTION(BlueprintCallable, Category = "Custom", meta = (Keywords = "Read"))
	static FString ReadData(FString SaveDirectory);
	UFUNCTION(BlueprintCallable, Category = "Custom", meta = (Keywords = "Save"))
	static bool SaveDataExists(FString SaveDirectory);
};
