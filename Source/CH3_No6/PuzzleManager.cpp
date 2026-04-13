#include "PuzzleManager.h"
#include "RotatingActor.h"
#include "MovingPlatformActor.h"

APuzzleManager::APuzzleManager()
{
    PrimaryActorTick.bCanEverTick = false;
}

void APuzzleManager::BeginPlay()
{
    Super::BeginPlay();
    SpawnPuzzleActors();

    GetWorld()->GetTimerManager().SetTimer(
        RespawnTimerHandle,
        this,
        &APuzzleManager::RespawnActors,
        RespawnInterval,
        true
    );
}

void APuzzleManager::SpawnPuzzleActors()
{
    if (!RotatingActorClass || !MovingActorClass) return;

    for (int32 i = 0; i < SpawnCount; ++i)
    {
        FVector SpawnLocation = FVector(
            FMath::RandRange(SpawnAreaMin.X, SpawnAreaMax.X),
            FMath::RandRange(SpawnAreaMin.Y, SpawnAreaMax.Y),
            FMath::RandRange(SpawnAreaMin.Z, SpawnAreaMax.Z)
        );

        TSubclassOf<AActor> ChosenClass = (i % 2 == 0) ? RotatingActorClass : MovingActorClass;
        AActor* Spawned = GetWorld()->SpawnActor<AActor>(ChosenClass, SpawnLocation, FRotator::ZeroRotator);

        if (Spawned)
        {
            if (ARotatingActor* RA = Cast<ARotatingActor>(Spawned))
            {
                RA->RotationSpeed = FMath::RandRange(30.f, 180.f);
            }
            else if (AMovingPlatformActor* MP = Cast<AMovingPlatformActor>(Spawned))
            {
                MP->MoveSpeed = FMath::RandRange(100.f, 400.f);
                MP->MaxRange = FMath::RandRange(100.f, 500.f);
            }
            SpawnedActors.Add(Spawned);
        }
    }
}

void APuzzleManager::RespawnActors()
{
    for (AActor* Actor : SpawnedActors)
    {
        if (Actor) Actor->Destroy();
    }
    SpawnedActors.Empty();
    SpawnPuzzleActors();
}