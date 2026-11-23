// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"//poner includes despues de esto
#include "Components/BoxComponent.h"
#include "moves.h" 
#include "triggercomponent.generated.h"//y antes que esto

/**
 * 
 */
UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))
class ESCAPEROOM_API Utriggercomponent : public UBoxComponent
{
	GENERATED_BODY()
public:
	Utriggercomponent();
protected:
	// Called when the game starts
	virtual void BeginPlay() override;

public:
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

	void trigger(bool triggerValue);


	UPROPERTY(EditAnywhere)
	bool isPresurePlate = false;

	UPROPERTY(VisibleAnywhere)
	bool istrigger = false;

	UPROPERTY(VisibleAnywhere)
	int32 activatorCount = 0;

	UPROPERTY(EditAnywhere)
	AActor* moveActor;

	Umoves* moveComponent;

	UFUNCTION()
	void OnOverlapBegin(UPrimitiveComponent* overlapedComp, AActor* otherActor, UPrimitiveComponent* otherComp,
		int32 otherBodyIndex, bool bFromSweep, const FHitResult& sweepResult);
	UFUNCTION()
	void OnOverlapEnd(UPrimitiveComponent* overlapedComp, AActor* otherActor, UPrimitiveComponent* otherComp,
		int32 otherBodyIndex);
};
