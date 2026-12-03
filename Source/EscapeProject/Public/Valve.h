#pragma once

#include "CoreMinimal.h"
#include "InteractableActor.h"
#include "Valve.generated.h"

UCLASS()
class ESCAPEPROJECT_API AValve : public AInteractableActor
{
	GENERATED_BODY()

public:

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int32 Level;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int32 MaxLevel;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float PressurePerLevel;

	virtual void Interact_Implementation(AActor* Interactor) override;
	
	UFUNCTION(BlueprintCallable)
	void IncreaseLevel();

	UFUNCTION(BlueprintCallable)
	void DecreaseLevel();


	float GetPressureValue() const;
};
