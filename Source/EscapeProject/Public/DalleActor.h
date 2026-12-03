#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "DalleActor.generated.h"

UCLASS()
class ESCAPEPROJECT_API ADalleActor : public AActor
{
	GENERATED_BODY()
    
public:    
	ADalleActor();
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Dalle")
	UStaticMeshComponent* Mesha;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Dalle")
	bool bIsCorrect = false;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Dalle")
	bool bIsAllumee = false;
	
	UPROPERTY(EditAnywhere, Category="Dalle")
	UMaterialInterface* MaterialOff;

	UPROPERTY(EditAnywhere, Category="Dalle")
	UMaterialInterface* MaterialOn;
	
	UFUNCTION(BlueprintCallable, Category="Dalle")
	void AllumerDalle();

protected:
	virtual void BeginPlay() override;

private:
	
	UMaterialInstanceDynamic* DynMaterial;
};
