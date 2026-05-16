// Copyright Epic Games, Inc. All Rights Reserved.

#include "NavesUSFX_ContenedorGameMode.h"
#include "NavesUSFX_ContenedorPawn.h"

ANavesUSFX_ContenedorGameMode::ANavesUSFX_ContenedorGameMode()
{
	// set default pawn class to our character class
	DefaultPawnClass = ANavesUSFX_ContenedorPawn::StaticClass();
}

