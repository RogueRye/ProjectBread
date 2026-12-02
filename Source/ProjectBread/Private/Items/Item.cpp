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
	float moveRate = 10.f * DeltaTime;
	AddActorWorldOffset(FVector(moveRate, 0.0f, 0.0f));
	//AddActorWorldRotation(FRotator(moveRate, moveRate, moveRate));
	FVector forward = GetActorLocation() + (GetActorForwardVector() * 50.f);
	DRAW_SPHERE_SingleFrame(GetActorLocation())
	DRAW_VECTOR_SingleFrame(GetActorLocation(), forward);
}

