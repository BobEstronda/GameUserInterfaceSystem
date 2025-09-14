// 

#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "DataListEntryMapping.generated.h"

class UListData;
class UWidgetListEntry;

UCLASS()
class GAMEUSERINTERFACESYSTEM_API UDataListEntryMapping : public UDataAsset
{
	GENERATED_BODY()
	
public:
	TSubclassOf<UWidgetListEntry> FindEntryWidgetClassByDataObject(UListData* InDataObject) const;

private:
	UPROPERTY(EditDefaultsOnly)
	TMap< TSubclassOf<UListData>, TSubclassOf<UWidgetListEntry> > DataObjectListEntryMap;
};
