#include "BatterySlot.h"

ABatterySlot::ABatterySlot()
{
	PrimaryActorTick.bCanEverTick = false;
	CurrentBattery = nullptr;
}

void ABatterySlot::BeginPlay()
{
	Super::BeginPlay();
}

void ABatterySlot::Interact_Implementation(AActor* Interactor)
{
	Super::Interact_Implementation(Interactor);
}

void ABatterySlot::InsertBattery(ABatteryActor* Battery)
{
	if (!Battery) return;

	CurrentBattery = Battery;
	Battery->StartDrain();
}

void ABatterySlot::RemoveBattery()
{
	if (CurrentBattery)
	{
		CurrentBattery->StopDrain();
		CurrentBattery = nullptr;
	}
}

bool ABatterySlot::HasPower() const
{
	if (!CurrentBattery) return false;
	return !CurrentBattery->IsEmpty();
	
}
