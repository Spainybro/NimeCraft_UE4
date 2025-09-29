// Copyright Epic Games, Inc. All Rights Reserved.

#include "NimeCraft_UE4GameMode.h"
#include "NimeCraft_UE4HUD.h"
#include "NimeCraft_UE4Character.h"
#include "UObject/ConstructorHelpers.h"

ANimeCraft_UE4GameMode::ANimeCraft_UE4GameMode()
	: Super()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnClassFinder(TEXT("/Game/FirstPersonCPP/Blueprints/FirstPersonCharacter"));
	DefaultPawnClass = PlayerPawnClassFinder.Class;

	// use our custom HUD class
	HUDClass = ANimeCraft_UE4HUD::StaticClass();
}
