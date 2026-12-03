#pragma once

#include "CoreMinimal.h"
#include "BatteryActor.h"
#include "InteractableActor.h"
#include "BatterySlot.generated.h"


UCLASS()
class ESCAPEPROJECT_API ABatterySlot : public AInteractableActor
{
	GENERATED_BODY()
    
public:    
	ABatterySlot();

protected:
	virtual void BeginPlay() override;

public:

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Battery")
	ABatteryActor* CurrentBattery;
	
	virtual void Interact_Implementation(AActor* Interactor) override;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Battery")
	FName LightTag;

	UFUNCTION(BlueprintCallable)
	void InsertBattery(ABatteryActor* Battery);

	UFUNCTION(BlueprintCallable)
	void RemoveBattery();

	UFUNCTION(BlueprintCallable)
	bool HasPower() const;
};
