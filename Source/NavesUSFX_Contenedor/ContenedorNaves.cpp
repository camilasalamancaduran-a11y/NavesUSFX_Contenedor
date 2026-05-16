#include "ContenedorNaves.h"
#include "Nave.h"

#include "Engine/World.h"
#include "TimerManager.h"
#include "Kismet/GameplayStatics.h"
#include "GameFramework/Pawn.h"

AContenedorNaves::AContenedorNaves()
{
    PrimaryActorTick.bCanEverTick = true;
}

void AContenedorNaves::BeginPlay()
{
    Super::BeginPlay();

    UWorld* Mundo = GetWorld();

    if (Mundo)
    {
        for (int i = 0; i < 20; i++)
        {
            FVector Posicion(
                FMath::RandRange(-1000, 1000),
                FMath::RandRange(-1000, 1000),
                100
            );

            ANave* NuevaNave = Mundo->SpawnActor<ANave>(
                ClaseNave,
                Posicion,
                FRotator::ZeroRotator
            );

            if (NuevaNave)
            {
                Naves.Add(NuevaNave);
            }
        }
    }

    GetWorldTimerManager().SetTimer(
        TimerFormacion,
        this,
        &AContenedorNaves::FormarNaves,
        5.0f,
        false
    );
}

void AContenedorNaves::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

void AContenedorNaves::FormarNaves()
{
    APawn* PawnJugador = UGameplayStatics::GetPlayerPawn(GetWorld(), 0);

    if (PawnJugador)
    {
        FVector Frente = PawnJugador->GetActorLocation()
            + PawnJugador->GetActorForwardVector() * 500;

        for (int i = 0; i < Naves.Num(); i++)
        {
            FVector PosicionFormacion =
                Frente +
                FVector(i * 100, 0, 0);

            Naves[i]->bFormacion = true;
            Naves[i]->PosicionFormacion = PosicionFormacion;
        }
    }

    GetWorldTimerManager().SetTimer(
        TimerRetorno,
        this,
        &AContenedorNaves::RetornarMovimiento,
        5.0f,
        false
    );
}

void AContenedorNaves::RetornarMovimiento()
{
    for (ANave* Nave : Naves)
    {
        if (Nave)
        {
            Nave->bFormacion = false;
        }
    }
}

