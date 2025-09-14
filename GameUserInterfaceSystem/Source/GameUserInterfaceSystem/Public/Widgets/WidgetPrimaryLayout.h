// .

#pragma once

#include "CoreMinimal.h"
#include "CommonUserWidget.h"
#include "GameplayTagContainer.h"
#include "WidgetPrimaryLayout.generated.h"

class UCommonActivatableWidgetContainerBase;

UCLASS(Abstract, BlueprintType, meta = (DisableNativeTick))
class GAMEUSERINTERFACESYSTEM_API UWidgetPrimaryLayout : public UCommonUserWidget
{
	GENERATED_BODY()
	
	UPROPERTY(Transient)
	TMap<FGameplayTag, UCommonActivatableWidgetContainerBase*> RegisteredWidgetStackMap;

protected:
	UFUNCTION(BlueprintCallable)
	void RegisterWidgetStack(const FGameplayTag InStackTag, UCommonActivatableWidgetContainerBase* InStack);

public:
	UCommonActivatableWidgetContainerBase* FindWidgetStackByTag(const FGameplayTag& InTag) const;
};
