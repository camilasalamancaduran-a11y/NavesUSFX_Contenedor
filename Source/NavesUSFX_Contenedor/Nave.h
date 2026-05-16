#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Nave.generated.h"

UCLASS()
class NAVESUSFX_CONTENEDOR_API ANave : public AActor
{
    GENERATED_BODY()

public:
    ANave();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

    FVector Direccion;
    float Velocidad;

    bool bFormacion;

    FVector PosicionFormacion;
};