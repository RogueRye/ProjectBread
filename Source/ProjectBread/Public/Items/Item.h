// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Item.generated.h"

UCLASS()
class PROJECTBREAD_API AItem : public AActor
{
	GENERATED_BODY()
	
public:	
	AItem();
	virtual void Tick(float DeltaTime) override;
	
protected:
	virtual void BeginPlay() override;
private: 
	UPROPERTY(VisibleInstanceOnly)
	float runtime;
	
	UPROPERTY(EditAnywhere)
	float amplitude = 0.25f;
	
	UPROPERTY(EditAnywhere)
	float timeConstant = 5.f;
};

