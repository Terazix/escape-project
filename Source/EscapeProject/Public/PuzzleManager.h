#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "PowerableInterface.h"
#include "PuzzleManager.generated.h"

class APuzzleCode;

UCLASS()
class ESCAPEPROJECT_API APuzzleManager : public AActor, public IPowerableInterface
{
	GENERATED_BODY()

public:
	APuzzleManager();

protected:
	virtual void BeginPlay() override;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Puzzle")
	TArray<APuzzleCode*> Cubes;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Puzzle")
	TArray<int32> Solution;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Puzzle")
	bool bPuzzleSolved;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Power")
	bool bIsPowered;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Power")
	int32 PowerID;

public:

	UFUNCTION(BlueprintCallable, Category = "Puzzle")
	void CheckSolution();
	
	UFUNCTION(BlueprintImplementableEvent, Category = "Puzzle")
	void OnPuzzleSolved();
	
	virtual void PowerOn_Implementation() override;
	virtual void PowerOff_Implementation() override;
	virtual int32 GetPowerID_Implementation() const override;
};