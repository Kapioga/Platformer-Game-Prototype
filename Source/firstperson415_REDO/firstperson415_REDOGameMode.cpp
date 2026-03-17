// Copyright Epic Games, Inc. All Rights Reserved.

#include "firstperson415_REDOGameMode.h"
#include "firstperson415_REDOCharacter.h"
#include "UObject/ConstructorHelpers.h"

Afirstperson415_REDOGameMode::Afirstperson415_REDOGameMode()
	: Super()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnClassFinder(TEXT("/Game/FirstPerson/Blueprints/BP_FirstPersonCharacter"));
	DefaultPawnClass = PlayerPawnClassFinder.Class;

}
