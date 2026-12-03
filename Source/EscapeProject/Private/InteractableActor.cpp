#include "InteractableActor.h"

AInteractableActor::AInteractableActor()
{
	PrimaryActorTick.bCanEverTick = false;
	bIsUsed = false;
}

void AInteractableActor::Interact_Implementation(AActor* InstigatorActor)
{
	bIsUsed = false;
}

bool AInteractableActor::CanInteract_Implementation(AActor* InstigatorActor) const
{
	return bIsUsed;
}
