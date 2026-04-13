#include "MovingPlatformActor.h"

AMovingPlatformActor::AMovingPlatformActor()
{
    PrimaryActorTick.bCanEverTick = true;
    MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshComponent"));
    RootComponent = MeshComponent;
}

void AMovingPlatformActor::BeginPlay()
{
    Super::BeginPlay();
    StartLocation = GetActorLocation();
}

void AMovingPlatformActor::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    FVector CurrentLocation = GetActorLocation();
    FVector NewLocation = CurrentLocation + MoveDirection * MoveSpeed * Direction * DeltaTime;

    float TravelDistance = FVector::Dist(NewLocation, StartLocation);
    if (TravelDistance >= MaxRange)
    {
        Direction *= -1.f;
    }

    SetActorLocation(NewLocation);
}