// Fill out your copyright notice in the Description page of Project Settings.


#include "AMyActor.h"

// Sets default values
AAMyActor::AAMyActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AAMyActor::BeginPlay()
{
	Super::BeginPlay();

	SetActorLocation(FVector(0.f, 0.f, 50.f));
	int32 RandomSeed = 0;
	int32 count =0;

	for(int32 i=0;i<10;i++)
	{
		RandomSeed = FMath::RandRange(0, 1);
		if(RandomSeed ==1)
		{
			TriggerEvent();
			count++;
		}
	}

	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, "TotalDistance:" + FString::FromInt(TotalDistance));
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, "Amount:" + FString::FromInt(count));
	}
	UE_LOG(LogTemp, Warning, TEXT("Total Distance: %d"), TotalDistance);
	UE_LOG(LogTemp, Warning, TEXT("Total Amount: %d"), count);
}
void AAMyActor::TriggerEvent()
{
	Move();
	Turn();
}

void AAMyActor::Move()
{
	FVector Location = GetActorLocation();
	Location.X += FMath::FRandRange(-50.0,50.0);
	Location.Y += FMath::FRandRange(-50.0,50.0);
	Location.Z = 0;

	TotalDistance += FVector::Dist(Location, GetActorLocation());

	SetActorLocation(Location);


	FVector CurrentLocation = GetActorLocation();
	if(GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, *CurrentLocation.ToString());
	}
	UE_LOG(LogTemp, Warning, TEXT("%s"), *CurrentLocation.ToString());
}

void AAMyActor::Turn()
{
	FRotator DeltaRotation;
	DeltaRotation.Yaw = FMath::FRandRange(-180.0, 180.0);
	DeltaRotation.Pitch = 0;
	DeltaRotation.Roll = 0;

	AddActorWorldRotation(DeltaRotation);

	FRotator CurrentRotation = GetActorRotation();
	if (GEngine) {
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Green, *CurrentRotation.ToString());
	}
	UE_LOG(LogTemp, Warning, TEXT("%s"), *CurrentRotation.ToString());
}

