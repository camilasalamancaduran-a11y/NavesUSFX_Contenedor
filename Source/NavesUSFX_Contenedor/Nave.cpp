#include "Nave.h"

ANave::ANave()
{
    PrimaryActorTick.bCanEverTick = true;

    Velocidad = 300.0f;

    bFormacion = false;
}

void ANave::BeginPlay()
{
    Super::BeginPlay();

    Direccion = FVector(
        FMath::RandRange(-1.0f, 1.0f),
        FMath::RandRange(-1.0f, 1.0f),
        0
    ).GetSafeNormal();
}

void ANave::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    FVector Posicion = GetActorLocation();

    if (!bFormacion)
    {
        Posicion += Direccion * Velocidad * DeltaTime;

        // Intercambio veloz de posiciones
        if (FMath::RandRange(0, 100) < 2)
        {
            Direccion = FVector(
                FMath::RandRange(-1.0f, 1.0f),
                FMath::RandRange(-1.0f, 1.0f),
                0
            ).GetSafeNormal();
        }
    }
    else
    {
        Posicion = FMath::VInterpTo(
            Posicion,
            PosicionFormacion,
            DeltaTime,
            2.0f
        );
    }

    SetActorLocation(Posicion);
}

