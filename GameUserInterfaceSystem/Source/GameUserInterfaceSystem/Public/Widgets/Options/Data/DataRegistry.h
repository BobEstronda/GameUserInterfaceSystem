//

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "DataRegistry.generated.h"

class UListData;
class UListDataCollection;

UCLASS()
class GAMEUSERINTERFACESYSTEM_API UDataRegistry : public UObject
{
	GENERATED_BODY()
	
public:
	//Gets called by options screen right after the object of type UOptionsDataRegistry is created
	void InitOptionsDataRegistry(ULocalPlayer* InOwningLocalPlayer);

	const TArray<UListDataCollection*>& GetRegisteredOptionsTabCollections() const { return RegisteredOptionsTabCollections;}

	TArray<UListData*> GetListSourceItemsBySelectedTabID(const FName& InSelectedTabID) const;

private:
	void FindChildListDataRecursively(UListData* InParentData,TArray<UListData*>& OutFoundChildListData) const;

	void InitGameplayCollectionTab();
	void InitAudioCollectionTab();
	void InitVideoCollectionTab();
	void InitControlCollectionTab(ULocalPlayer* InOwningLocalPlayer);

	UPROPERTY(Transient)
	TArray<UListDataCollection*> RegisteredOptionsTabCollections;
};
