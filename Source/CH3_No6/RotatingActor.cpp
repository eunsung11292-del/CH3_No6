#include "RotatingActor.h"

ARotatingActor::ARotatingActor()
{
    PrimaryActorTick.bCanEverTick = true;
    MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshComponent"));
    RootComponent = MeshComponent;
}

void ARotatingActor::BeginPlay()
{
    Super::BeginPlay();
}

void ARotatingActor::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
    FRotator DeltaRotation = RotationAxis * RotationSpeed * DeltaTime;
    AddActorLocalRotation(DeltaRotation);
}