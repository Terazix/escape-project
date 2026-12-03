#include "CheminManager.h"
#include "TimerManager.h"

ACheminManager::ACheminManager()
{
	PrimaryActorTick.bCanEverTick = false;
	IndexCourant = 0;
}

void ACheminManager::BeginPlay()
{
	Super::BeginPlay();
}

void ACheminManager::AllumerChemin()
{
	IndexCourant = 0;

	if (Chemin.Num() > 0)
	{
		AllumerDalleSuivante();
	}
}

void ACheminManager::AllumerDalleSuivante()
{
	if (IndexCourant >= Chemin.Num()) return;

	if (Chemin[IndexCourant])
	{
		Chemin[IndexCourant]->AllumerDalle();
	}

	IndexCourant++;
	
	if (IndexCourant < Chemin.Num())
	{
		FTimerHandle TimerHandle;
		GetWorld()->GetTimerManager().SetTimer(TimerHandle, this, &ACheminManager::AllumerDalleSuivante, DelaiEntreDalles, false);
	}
}

void ACheminManager::PowerOn_Implementation()
{
	
}

void ACheminManager::PowerOff_Implementation()
{
	
}

int32 ACheminManager::GetPowerID_Implementation() const
{
	return PuzzleID;
}

