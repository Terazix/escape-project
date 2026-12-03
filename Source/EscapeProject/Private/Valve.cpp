#include "Valve.h"


void AValve::Interact_Implementation(AActor* Interactor)
{
	Level++;

	if(Level > MaxLevel)
		Level = 0;
	
}

float AValve::GetPressureValue() const
{
	return Level * PressurePerLevel;
}

void AValve::IncreaseLevel()
{
	if(Level < MaxLevel)
		Level++;
}

void AValve::DecreaseLevel()
{
	if(Level > 0)
		Level--;
}
