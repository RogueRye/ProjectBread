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
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Sin Params")
	float amplitude = 0.25f;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Sin Params")
	float timeConstant = 5.f;
	
	UFUNCTION(BlueprintPure, Category="Sin Params")
	float TransformedSin();
	
	UFUNCTION(BlueprintPure, Category="Sin Params")
	float TransformedCos();
private: 
	UPROPERTY(VisibleInstanceOnly,  BlueprintReadOnly, meta = (AllowPrivateAccess = "true"))
	float runtime;
};

