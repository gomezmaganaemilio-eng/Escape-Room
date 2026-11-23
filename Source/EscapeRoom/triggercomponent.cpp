// Fill out your copyright notice in the Description page of Project Settings.


#include "triggercomponent.h"

Utriggercomponent::Utriggercomponent()
{
	PrimaryComponentTick.bCanEverTick = true;
}

void Utriggercomponent::BeginPlay()
{
	Super::BeginPlay();
	if (moveActor != nullptr)
	{
		moveComponent = moveActor->FindComponentByClass<Umoves>();
	}
	else
	{
		UE_LOG(LogTemp, Error, TEXT("MOVE COMPONENT IS NULL"));
	}
	if (isPresurePlate)
	{
		OnComponentBeginOverlap.AddDynamic(this, &Utriggercomponent::OnOverlapBegin);
		OnComponentEndOverlap.AddDynamic(this, &Utriggercomponent::OnOverlapEnd);

	}

	OnComponentBeginOverlap.AddDynamic(this, &Utriggercomponent::OnOverlapBegin);
	OnComponentEndOverlap.AddDynamic(this, &Utriggercomponent::OnOverlapEnd);
}

void Utriggercomponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);
}

void Utriggercomponent::trigger(bool triggerValue)
{
	istrigger = triggerValue;
	if (moveComponent)
	{
		moveComponent->SetShouldMove(istrigger);
	}
}

void Utriggercomponent::OnOverlapBegin(UPrimitiveComponent* overlapedComp, AActor* otherActor, UPrimitiveComponent* otherComp, int32 otherBodyIndex, bool bFromSweep, const FHitResult& sweepResult)
{
	if (otherActor && otherActor->ActorHasTag("Player")) // con la silla o algo
	{
		activatorCount++;
		//if(isTriggered == false)
		if (!istrigger && activatorCount == 1)
		{
			trigger(true);
		}
		UE_LOG(LogTemp, Display, TEXT("Is trigger"));
	}

}

void Utriggercomponent::OnOverlapEnd(UPrimitiveComponent* overlapedComp, AActor* otherActor, UPrimitiveComponent* otherComp, int32 otherBodyIndex)
{
	if (otherActor && otherActor->ActorHasTag("Player"))
	{
		activatorCount--;
		if (istrigger && activatorCount == 0)
		{
			trigger(false);
		}
		UE_LOG(LogTemp, Display, TEXT("Isn't trigger"));
	}
}
