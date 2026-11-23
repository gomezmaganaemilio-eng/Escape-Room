// Fill out your copyright notice in the Description page of Project Settings.


#include "moves.h"

// Sets default values for this component's properties
Umoves::Umoves()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;

	// ...
}


// Called when the game starts
void Umoves::BeginPlay()
{
	Super::BeginPlay();

	// ...
	startLocation = GetOwner()->GetActorLocation();
	SetShouldMove(false);
	
}


// Called every frame
void Umoves::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);
	FVector currentlocation = GetOwner()->GetActorLocation();
	reachTarget = currentlocation.Equals(targetLocation);
	
	if (!reachTarget)
	{
		speed = moveOffset.Length() / movetime;

		FVector newLocation = FMath::VInterpConstantTo(currentlocation, targetLocation, DeltaTime, speed);

		GetOwner()->SetActorLocation(newLocation);

	}
	// ...
}

void Umoves::SetShouldMove(bool moveValue)
{
	ShouldMove = moveValue;
	if (ShouldMove)
	{
		targetLocation = startLocation + moveOffset;
	}
	else
	{
		targetLocation = startLocation;
	}
}

bool Umoves::GetShould() const
{
	return ShouldMove;
}

