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
	
	FVector forward = GetActorLocation() + (GetActorForwardVector() * 100.f);
	DRAW_VECTOR(GetActorLocation(), forward);
	DRAW_SPHERE(GetActorLocation(), FColor::Red);
}

void AItem::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	
}

