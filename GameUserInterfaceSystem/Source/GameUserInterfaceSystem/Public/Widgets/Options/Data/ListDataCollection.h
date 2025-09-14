// .

#pragma once

#include "CoreMinimal.h"
#include "Widgets/Options/Data/ListData.h"
#include "ListDataCollection.generated.h"


UCLASS()
class GAMEUSERINTERFACESYSTEM_API UListDataCollection : public UListData
{
	GENERATED_BODY()
	
public:
	void AddChildListData(UListData* InChildListData);

	// Begin UListData Interface
	virtual TArray<UListData*> GetAllChildListData() const override { return ChildListDataArray; };
	virtual bool HasAnyChildListData() const override { return !ChildListDataArray.IsEmpty();}
	// End UListData Interface

private:
	UPROPERTY(Transient)
	TArray<UListData*> ChildListDataArray;
};
