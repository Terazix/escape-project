#include "DalleActor.h"
#include "Components/StaticMeshComponent.h"
#include "Materials/MaterialInstanceDynamic.h"

ADalleActor::ADalleActor()
{
	PrimaryActorTick.bCanEverTick = false;
	
	Mesha = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
	RootComponent = Mesha;
}

void ADalleActor::BeginPlay()
{
	Super::BeginPlay();
	
	if (Mesha && Mesha->GetMaterial(0))
	{
		DynMaterial = Mesha->CreateAndSetMaterialInstanceDynamic(0);
	}
}

void ADalleActor::AllumerDalle()
{
	if (!bIsCorrect || bIsAllumee) return; 

	bIsAllumee = true;
	
	if (Mesha && MaterialOn)
	{
		Mesha->SetMaterial(0, MaterialOn);
	}
	
}
