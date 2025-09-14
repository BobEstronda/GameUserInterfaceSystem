//

#pragma once

#include "CoreMinimal.h"
#include "Widgets/Options/Data/ListData.h"
#include "ListDataValue.generated.h"

class FOptionsDataInteractionHelper;

UCLASS(Abstract)
class GAMEUSERINTERFACESYSTEM_API UListDataValue : public UListData
{
	GENERATED_BODY()
	
public:
	void SetDataDynamicGetter(const TSharedPtr<FOptionsDataInteractionHelper>& InDynamicGetter);
	void SetDataDynamicSetter(const TSharedPtr<FOptionsDataInteractionHelper>& InDynamicSetter);

	void SetDefaultValueFromString(const FString& InDefaultValue) { DefaultStringValue = InDefaultValue;}

	//~ Begin UListData Interface
	virtual bool HasDefaultValue() const override { return DefaultStringValue.IsSet();}
	//~ End UListData Interface

protected:
	FString GetDefaultValueAsString() const { return DefaultStringValue.GetValue();}

	TSharedPtr<FOptionsDataInteractionHelper> DataDynamicGetter;
	TSharedPtr<FOptionsDataInteractionHelper> DataDynamicSetter;

private:
	TOptional<FString> DefaultStringValue;
};
