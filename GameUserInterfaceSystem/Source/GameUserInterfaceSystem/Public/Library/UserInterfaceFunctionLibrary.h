// .

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "GameplayTagContainer.h"
#include "UserInterfaceFunctionLibrary.generated.h"

class UWidgetActivatable;

UCLASS()
class GAMEUSERINTERFACESYSTEM_API UUserInterfaceFunctionLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()
	
public:
	UFUNCTION(BlueprintPure, Category = "Game User Interface Function Library")
	static TSoftClassPtr<UWidgetActivatable> GetSoftWidgetClassByTag(const FGameplayTag InWidgetTag);
};
