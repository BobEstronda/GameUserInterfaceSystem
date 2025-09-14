// .

#pragma once

#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "GameplayTagContainer.h"
#include "UserInterfaceDeveloperSettings.generated.h"

class UWidgetActivatable;

UCLASS(Config = Game, defaultconfig, meta = (DisplayName = "Game User Interface Settings"))
class GAMEUSERINTERFACESYSTEM_API UUserInterfaceDeveloperSettings : public UDeveloperSettings
{
	GENERATED_BODY()
	
public:
	UPROPERTY(Config, EditAnywhere, Category = "Widget Reference", meta = (ForceInlineRow))
	TMap< FGameplayTag, TSoftClassPtr<UWidgetActivatable> > WidgetMap;
};
