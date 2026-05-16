#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ContenedorNaves.generated.h"

class ANave;

UCLASS()
class NAVESUSFX_CONTENEDOR_API AContenedorNaves : public AActor
{
    GENERATED_BODY()

public:
    AContenedorNaves();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

    UPROPERTY(EditAnywhere)
    TSubclassOf<ANave> ClaseNave;

    TArray<ANave*> Naves;

    FTimerHandle TimerFormacion;
    FTimerHandle TimerRetorno;

    void FormarNaves();
    void RetornarMovimiento();
};