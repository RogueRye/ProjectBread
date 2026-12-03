// Fill out your copyright notice in the Description page of Project Settings.

#include "Items/Item.h"
#include "Engine/Engine.h"
#include "ProjectBread/DebugMacros.h"


AItem::AItem()
{
	PrimaryActorTick.bCanEverTick = true;
}

void AItem::BeginPlay()
{
	Super::BeginPlay();
	
	int32 average = Avg<int32>(1, 3);
	UE_LOG(LogTemp, Warning, TEXT("Avg of 1 and 3: %d"), average);
	float averageFloat = Avg<float>(3.45f, 7.86f);
	UE_LOG(LogTemp, Warning, TEXT("Avg of 3.45 and 7.86: %f"), averageFloat);


}

float AItem::TransformedSin()
{
	return FMath::Sin(runtime * timeConstant) * amplitude;
}

float AItem::TransformedCos()
{
	return FMath::Cos(runtime * timeConstant) * amplitude;
}

void AItem::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	runtime += DeltaTime;
	
	//AddActorWorldOffset(FVector(0.f, 0.f, sine));
	//AddActorWorldRotation(FRotator(cosine, 0.f, cosine));
	FVector forward = GetActorLocation() + (GetActorForwardVector() * 50.f);
	DRAW_SPHERE_SingleFrame(GetActorLocation())
	DRAW_VECTOR_SingleFrame(GetActorLocation(), forward);
	
		
	FVector averageVector =  Avg<FVector>(GetActorLocation(), FVector::ZeroVector);
	DRAW_POINT_SingleFrame(averageVector);
}

