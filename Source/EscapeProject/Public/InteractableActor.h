#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Interactable.h"
#include "InteractableActor.generated.h"

UCLASS()
class ESCAPEPROJECT_API AInteractableActor : public AActor, public IInteractable
{
	GENERATED_BODY()

public:
	AInteractableActor();

protected:

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Interaction")
	bool bIsUsed = false;

public:
	
	virtual void Interact_Implementation(AActor* InstigatorActor) override;
	
	virtual bool CanInteract_Implementation(AActor* InstigatorActor) const override;
};
