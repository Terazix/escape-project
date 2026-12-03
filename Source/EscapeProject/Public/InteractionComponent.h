#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Interactable.h"
#include "InteractionComponent.generated.h"

class AAPlayerCharacterBase;
class UWB_InteractionFeedback;

UCLASS(ClassGroup=(Custom), meta=(BlueprintSpawnableComponent))
class ESCAPEPROJECT_API UInteractionComponent : public UActorComponent
{
	GENERATED_BODY()
	
protected:
	UPROPERTY(EditAnywhere,BlueprintReadWrite)
	float InteractionDistance = 300.f;


public:
	UInteractionComponent();
	void BeginPlay();

	UFUNCTION(BlueprintCallable, Category="Interaction")
	void TryInteract();
};
