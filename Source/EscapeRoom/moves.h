// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "moves.generated.h"


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class ESCAPEROOM_API Umoves : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	Umoves();

protected:
	// Called when the game starts
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

	void SetShouldMove(bool moveValue);

	bool GetShould() const;

private:
	UPROPERTY(EditAnywhere)
	bool ShouldMove = false;

	UPROPERTY(EditAnywhere) //Este te deja actualizar en el juego.
	FVector moveOffset;

	FVector targetLocation;

	UPROPERTY(VisibleAnywhere)//este te deja solo verlo en tu  proyecto
	FVector startLocation;

	float speed;

	float movetime = 4.0f;

	bool reachTarget = false;
};
