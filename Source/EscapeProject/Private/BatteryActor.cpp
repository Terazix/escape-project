#include "BatteryActor.h"
#include "TimerManager.h"

ABatteryActor::ABatteryActor()
{
	PrimaryActorTick.bCanEverTick = false;
}

void ABatteryActor::BeginPlay()
{
	Super::BeginPlay();
}

void ABatteryActor::StartDrain()
{
	if (bIsDraining) return;

	bIsDraining = true;

	GetWorld()->GetTimerManager().SetTimer(DrainTimer,this,&ABatteryActor::DrainTick,1.0f,true);
}

void ABatteryActor::Interact_Implementation(AActor* Interactor)
{
	
}

void ABatteryActor::StopDrain()
{
	bIsDraining = false;
	GetWorld()->GetTimerManager().ClearTimer(DrainTimer);
}

bool ABatteryActor::IsEmpty() const
{
	return BatteryPercent <= 0.f;
}

void ABatteryActor::DrainTick()
{
	BatteryPercent -= DrainRate;

	if (BatteryPercent <= 0.f)
	{
		BatteryPercent = 0.f;
		StopDrain();
	}
}
