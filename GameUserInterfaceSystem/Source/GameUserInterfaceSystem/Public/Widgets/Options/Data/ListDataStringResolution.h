// 

#pragma once

#include "CoreMinimal.h"
#include "Widgets/Options/Data/ListDataString.h"
#include "ListDataStringResolution.generated.h"


UCLASS()
class GAMEUSERINTERFACESYSTEM_API UListDataStringResolution : public UListDataString
{
	GENERATED_BODY()
	
public:
	void InitResolutionValues();

protected:
	//~ Begin UListDataString Interface
	virtual void OnDataObjectInitialized() override;
	//~ End UListDataString Interface

private:
	FString ResToValueString(const FIntPoint& InResolution) const;
	FText ResToDisplayText(const FIntPoint& InResolution) const;

	FString MaximumAllowedResolution;

public:
	FORCEINLINE FString GetMaximumAllowedResolution() const { return MaximumAllowedResolution;}
};
