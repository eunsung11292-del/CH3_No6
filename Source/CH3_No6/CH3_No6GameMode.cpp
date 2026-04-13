// Copyright Epic Games, Inc. All Rights Reserved.

#include "CH3_No6GameMode.h"
#include "CH3_No6Character.h"
#include "UObject/ConstructorHelpers.h"

ACH3_No6GameMode::ACH3_No6GameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
