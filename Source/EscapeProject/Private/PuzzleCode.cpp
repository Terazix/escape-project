#include "PuzzleCode.h"
#include "Components/StaticMeshComponent.h"
#include "PuzzleManager.h"

APuzzleCode::APuzzleCode()
{
	PrimaryActorTick.bCanEverTick = false;
	bCanInteract = true;
	InteractionCooldown = 0.3f;
	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
	RootComponent = Mesh;

	RotationStep = 90.f;
	CurrentIndex = 0;
}

void APuzzleCode::BeginPlay()
{
	Super::BeginPlay();
	
}

void APuzzleCode::ResetInteraction()
{
	bCanInteract = true;
}

void APuzzleCode::Interact_Implementation(AActor* Interactor)
{
	if (bIsUsed)
	{
		return;
	}
	
	if (!bCanInteract)
	{
		return;
	}

	bCanInteract = false;

	RotateCode();

	if (PuzzleManager)
	{
		PuzzleManager->CheckSolution();
	}
	
	GetWorldTimerManager().SetTimer(InteractionCooldownTimer,this,&APuzzleCode::ResetInteraction,InteractionCooldown,false);
}


void APuzzleCode::RotateCode()
{
	if (Values.Num() == 0)
	{
		return;
	}

	CurrentIndex = (CurrentIndex + 1) % Values.Num();
	OnCodeRotated();
}

int32 APuzzleCode::GetCurrentValue() const
{
	if (Values.IsValidIndex(CurrentIndex))
	{
		return Values[CurrentIndex];
	}
	return -1;
}