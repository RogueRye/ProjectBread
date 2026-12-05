// Fill out your copyright notice in the Description page of Project Settings.

#include "Items/Item.h"

#include "Components/StaticMeshComponent.h"
#include "Engine/Engine.h"
#include "ProjectBread/DebugMacros.h"


AItem::AItem()
{
	PrimaryActorTick.bCanEverTick = true;
	
	ItemMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ItemMeshComponent"));
	RootComponent = ItemMesh;
}

void AItem::BeginPlay()
{
	Super::BeginPlay();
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
}

