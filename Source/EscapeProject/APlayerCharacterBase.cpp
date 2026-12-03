// Fill out your copyright notice in the Description page of Project Settings.


#include "APlayerCharacterBase.h"

#include "Blueprint/UserWidget.h"

AAPlayerCharacterBase::AAPlayerCharacterBase()
{
	PrimaryActorTick.bCanEverTick = true;

}


void AAPlayerCharacterBase::BeginPlay()
{
	Super::BeginPlay();
}

void AAPlayerCharacterBase::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AAPlayerCharacterBase::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}


