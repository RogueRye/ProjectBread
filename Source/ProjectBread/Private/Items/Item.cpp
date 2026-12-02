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
}

void AItem::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	runtime += DeltaTime;
	
	float sine = FMath::Sin(runtime * timeConstant);
	float cosine = FMath::Cos(runtime * timeConstant);
	
	AddActorWorldOffset(FVector(sine, 0.f, sine));
	AddActorWorldRotation(FRotator(cosine, 0.f, cosine));
	//AddActorWorldRotation(FRotator(moveRate, moveRate, moveRate));
	FVector forward = GetActorLocation() + (GetActorForwardVector() * 50.f);
	DRAW_SPHERE_SingleFrame(GetActorLocation())
	DRAW_VECTOR_SingleFrame(GetActorLocation(), forward);
}

