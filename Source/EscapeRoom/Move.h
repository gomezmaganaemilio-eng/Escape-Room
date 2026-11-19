// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Move.generated.h"//includes de unriel

UCLASS()
class ESCAPEROOM_API AMove : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AMove();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override; //start de unity

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;//update de unity

	FVector moveOffset;

	FVector targetLocation;
	FVector startLocation;
};
