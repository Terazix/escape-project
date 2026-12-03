#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "PowerableInterface.generated.h"

UINTERFACE(MinimalAPI, Blueprintable)
class UPowerableInterface : public UInterface
{
	GENERATED_BODY()
};

class ESCAPEPROJECT_API IPowerableInterface
{
	GENERATED_BODY()

public:

	UFUNCTION(BlueprintCallable, BlueprintNativeEvent, Category="Power")
	void PowerOn();

	UFUNCTION(BlueprintCallable, BlueprintNativeEvent, Category="Power")
	void PowerOff();
	
	UFUNCTION(BlueprintCallable, BlueprintNativeEvent, Category="Power")
	int32 GetPowerID() const;
	
};
