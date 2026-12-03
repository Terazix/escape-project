#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "DalleActor.h"
#include "PowerableInterface.h"
#include "CheminManager.generated.h"

UCLASS()
class ESCAPEPROJECT_API ACheminManager : public AActor , public IPowerableInterface
{
	GENERATED_BODY()
    
public:    
	ACheminManager();
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Chemin")
	TArray<ADalleActor*> Chemin;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Chemin")
	float DelaiEntreDalles = 0.5f;
	
	UFUNCTION(BlueprintCallable, Category="Chemin")
	void AllumerChemin();
	
	virtual void PowerOn_Implementation() override;
	virtual void PowerOff_Implementation() override;
	virtual int32 GetPowerID_Implementation() const override;
	
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Power")
	int32 PuzzleID = 0;

protected:
	virtual void BeginPlay() override;

private:
	void AllumerDalleSuivante();
	int32 IndexCourant;
};
