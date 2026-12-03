#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "Interactable.generated.h"


UINTERFACE(Blueprintable)
class ESCAPEPROJECT_API UInteractable : public UInterface
{
	GENERATED_BODY()
};

class ESCAPEPROJECT_API IInteractable
{
	GENERATED_BODY()

public:

	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category="Interaction")
	void Interact(AActor* InstigatorActor);
	
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category="Interaction")
	bool CanInteract(AActor* InstigatorActor) const;
};
