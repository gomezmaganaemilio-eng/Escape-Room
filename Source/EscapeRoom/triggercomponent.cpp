// Fill out your copyright notice in the Description page of Project Settings.


#include "triggercomponent.h"

Utriggercomponent::Utriggercomponent()
{
	PrimaryComponentTick.bCanEverTick = true;
}

void Utriggercomponent::BeginPlay()
{
	Super::BeginPlay();

	OnComponentBeginOverlap.AddDynamic(this, &Utriggercomponent::OnOverlapBegin);
	OnComponentEndOverlap.AddDynamic(this, &Utriggercomponent::OnOverlapEnd);
}

void Utriggercomponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);
}

void Utriggercomponent::trigger(bool triggerValue)
{
}

void Utriggercomponent::OnOverlapBegin(UPrimitiveComponent* overlapedComp, AActor* otherActor, UPrimitiveComponent* otherComp, int32 otherBodyIndex, bool bFromSweep, const FHitResult& sweepResult)
{
	if (otherActor && otherActor->ActorHasTag("Player"))
	{
		istrigger = true;
		UE_LOG(LogTemp, Display, TEXT("Is trigger"));
	}

}

void Utriggercomponent::OnOverlapEnd(UPrimitiveComponent* overlapedComp, AActor* otherActor, UPrimitiveComponent* otherComp, int32 otherBodyIndex)
{
	if (otherActor && otherActor->ActorHasTag("Player"))
	{
		istrigger = false;
		UE_LOG(LogTemp, Display, TEXT("Isn't trigger"));
	}
}
