#pragma once

#include "CoreMinimal.h"
#include "InteractableActor.h"
#include "PuzzleCode.generated.h"

class APuzzleManager;

UCLASS()
class ESCAPEPROJECT_API APuzzleCode : public AInteractableActor
{
	GENERATED_BODY()

public:
	APuzzleCode();

protected:
	virtual void BeginPlay() override;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Puzzle")
	bool bCanInteract;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Puzzle")
	float InteractionCooldown;

	FTimerHandle InteractionCooldownTimer;
	
	void ResetInteraction();
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Puzzle")
	UStaticMeshComponent* Mesh;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Puzzle")
	TArray<int32> Values;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Puzzle")
	int32 CurrentIndex;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Puzzle")
	float RotationStep;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Puzzle")
	APuzzleManager* PuzzleManager;

public:

	virtual void Interact_Implementation(AActor* Interactor) override;
	
	UFUNCTION(BlueprintCallable, Category = "Puzzle")
	void RotateCode();
	
	UFUNCTION(BlueprintCallable, Category = "Puzzle")
	int32 GetCurrentValue() const;
	
	UFUNCTION(BlueprintImplementableEvent, Category = "Puzzle")
	void OnCodeRotated();
};