// Fill out your copyright notice in the Description page of Project Settings.


#include "SaveFile_Read_Write.h"

bool USaveFile_Read_Write::SaveData(FString SaveDirectory, TArray<FString> SaveText, bool AllowOverWriting)
{
	//set Complete File Path

	SaveDirectory += "SaveData\\";
	SaveDirectory += "HighScores.txt";

	if (!AllowOverWriting)
	{
		if (FPlatformFileManager::Get().GetPlatformFile().FileExists(*SaveDirectory))
		{
			return false;
		}
	}


	//This is used to specify What data will be exported
	FString FinalString = "";
	for (FString& Each : SaveText)
	{
		FinalString += Each;
		FinalString += LINE_TERMINATOR;
	}

	return FFileHelper::SaveStringToFile(FinalString, *SaveDirectory);
}

FString USaveFile_Read_Write::ReadData(FString SaveDirectory)
{
	SaveDirectory += "SaveData\\";
	SaveDirectory += "HighScores.txt";

	FString FileContent;

	if (FPlatformFileManager::Get().GetPlatformFile().FileExists(*SaveDirectory))
	{
		if(FFileHelper::LoadFileToString(FileContent,*SaveDirectory,FFileHelper::EHashOptions::None))
      {
         UE_LOG(LogTemp, Warning, TEXT("FileManipulation: Text From File: %s"), *FileContent);
      }
		return FileContent;
	}
	else
	{
		return FileContent ;
	}
	
}

bool USaveFile_Read_Write::SaveDataExists(FString SaveDirectory)
{
	SaveDirectory += "SaveData\\";
	SaveDirectory += "HighScores.txt";

	if (FPlatformFileManager::Get().GetPlatformFile().FileExists(*SaveDirectory))
	{
		return true;
	}

	FString FinalString = "";
	for (int i = 0;i<9;i++)
	{
		FinalString += "AAA-1000";
		FinalString += LINE_TERMINATOR;
	}

	return FFileHelper::SaveStringToFile(FinalString, *SaveDirectory);
}
