#include "InteractionComponent.h"
#include "GameFramework/Actor.h"
#include "Engine/World.h"
#include "DrawDebugHelpers.h"
#include "../APlayerCharacterBase.h"

UInteractionComponent::UInteractionComponent()
{
	PrimaryComponentTick.bCanEverTick = false;
}

void UInteractionComponent::BeginPlay()
{
	Super::BeginPlay();
}

void UInteractionComponent::TryInteract()
{
	APawn* OwnerPawn = Cast<APawn>(GetOwner());
	if (!OwnerPawn) return;

	APlayerController* PC = Cast<APlayerController>(OwnerPawn->GetController());
	if (!PC) return;

	FVector Start;
	FRotator Rotation;
	PC->GetPlayerViewPoint(Start, Rotation);

	FVector End = Start + (Rotation.Vector() * InteractionDistance);

	FHitResult Hit;
	FCollisionQueryParams Params;
	Params.AddIgnoredActor(GetOwner());

	bool bHit = GetWorld()->LineTraceSingleByChannel(
		Hit,
		Start,
		End,
		ECC_Visibility,
		Params
	);
	//DrawDebugLine(GetWorld(), Start, End, FColor::Red, false, 2.0f, 0, 2.0f);

	if (bHit)
	{
		//DrawDebugSphere(GetWorld(), Hit.Location, 10.0f, 12, FColor::Green, false, 2.0f);
		AActor* HitActor = Hit.GetActor();
		if (HitActor && HitActor->Implements<UInteractable>())
		{
			if (IInteractable::Execute_CanInteract(HitActor, OwnerPawn))
			{
				IInteractable::Execute_Interact(HitActor, OwnerPawn);
			}
		}
	}
}

