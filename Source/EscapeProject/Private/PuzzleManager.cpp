#include "PuzzleManager.h"
#include "PuzzleCode.h"

APuzzleManager::APuzzleManager()
{
	PrimaryActorTick.bCanEverTick = false;
	bPuzzleSolved = false;
	bIsPowered = false;
	PowerID = 0;
}

void APuzzleManager::BeginPlay()
{
	Super::BeginPlay();
	if (Solution.Num() > 0)
	{
		FString SolutionStr = "Expected Solution: ";
		for (int32 i = 0; i < Solution.Num(); i++)
		{
			SolutionStr += FString::Printf(TEXT("%d "), Solution[i]);
		}
		UE_LOG(LogTemp, Warning, TEXT("%s"), *SolutionStr);
	}
}

void APuzzleManager::CheckSolution()
{
	if (bPuzzleSolved)
	{
		return;
	}

	if (Cubes.Num() == 0)
	{
		return;
	}
	
	if (Solution.Num() == 0)
	{
		return;
	}
	
	if (Cubes.Num() != Solution.Num())
	{
		return;
	}

	bool bAllCorrect = true;
	
	for (int32 i = 0; i < Cubes.Num(); i++)
	{
		if (!Cubes[i])
		{
			return;
		}
		
		int32 CubeValue = Cubes[i]->GetCurrentValue();
		
		if (CubeValue != Solution[i])
		{
			bAllCorrect = false;
		}
	}
	
	if (bAllCorrect)
	{
		bPuzzleSolved = true;
		OnPuzzleSolved();
	}
}

void APuzzleManager::PowerOn_Implementation()
{
	bIsPowered = true;
}

void APuzzleManager::PowerOff_Implementation()
{
	bIsPowered = false;
}

int32 APuzzleManager::GetPowerID_Implementation() const
{
	return PowerID;
}