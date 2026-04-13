#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "PuzzleManager.generated.h"

UCLASS()
class CH3_NO6_API APuzzleManager : public AActor
{
    GENERATED_BODY()

public:
    APuzzleManager();

protected:
    virtual void BeginPlay() override;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawn")
    TSubclassOf<AActor> RotatingActorClass;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawn")
    TSubclassOf<AActor> MovingActorClass;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawn")
    int32 SpawnCount = 5;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawn")
    FVector SpawnAreaMin = FVector(-500.f, -500.f, 100.f);

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawn")
    FVector SpawnAreaMax = FVector(500.f, 500.f, 100.f);

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Timer")
    float RespawnInterval = 5.f;

private:
    void SpawnPuzzleActors();
    void RespawnActors();

    FTimerHandle RespawnTimerHandle;
    TArray<AActor*> SpawnedActors;
};