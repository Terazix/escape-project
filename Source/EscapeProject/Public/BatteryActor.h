#pragma once

#include "CoreMinimal.h"
#include "InteractableActor.h"
#include "BatteryActor.generated.h"

UCLASS()
class ESCAPEPROJECT_API ABatteryActor : public AInteractableActor
{
	GENERATED_BODY()
    
public:
	ABatteryActor();

protected:
	virtual void BeginPlay() override;

public:
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Battery")
	float BatteryPercent = 100.f;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Battery")
	float DrainRate = 5.f;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Battery")
	bool bIsDraining = false;

	UFUNCTION(BlueprintCallable)
	void StartDrain();
	
	virtual void Interact_Implementation(AActor* Interactor) override;

	UFUNCTION(BlueprintCallable)
	void StopDrain();

	UFUNCTION(BlueprintCallable)
	bool IsEmpty() const;

private:
	FTimerHandle DrainTimer;

	void DrainTick();
};
