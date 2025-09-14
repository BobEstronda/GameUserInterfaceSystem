//

#pragma once

#include "CoreMinimal.h"
#include "Widgets/Options/Data/ListDataValue.h"
#include "ListDataString.generated.h"


UCLASS()
class GAMEUSERINTERFACESYSTEM_API UListDataString : public UListDataValue
{
	GENERATED_BODY()
	
public:
	void AddDynamicOption(const FString& InStringValue,const FText& InDisplayText);
	void AdvanceToNextOption();
	void BackToPreviousOption();
	void OnRotatorInitiatedValueChange(const FText& InNewSelectedText);

protected:
	//~ Begin UListData Interface
	virtual void OnDataObjectInitialized() override;
	virtual bool CanResetBackToDefaultValue() const override;
	virtual bool TryResetBackToDefaultValue() override;
	virtual bool CanSetToForcedStringValue(const FString& InForcedValue) const override;
	virtual void OnSetToForcedStringValue(const FString& InForcedValue) override;
	//~ End UListData Interface
	
	bool TrySetDisplayTextFromStringValue(const FString& InStringValue);

	FString CurrentStringValue;
	FText CurrentDisplayText;
	TArray<FString> AvailableOptionsStringArray;
	TArray<FText> AvailableOptionsTextArray;

public:
	FORCEINLINE const TArray<FText>& GetAvailableOptionsTextArray() const { return AvailableOptionsTextArray;}
	FORCEINLINE FText GetCurrentDisplayText() const { return CurrentDisplayText;}
};

UCLASS()
class GAMEUSERINTERFACESYSTEM_API UListDataStringBool : public UListDataString
{
	GENERATED_BODY()

public:
	void OverrideTrueDisplayText(const FText& InNewTrueDisplayText);
	void OverrideFalseDisplayText(const FText& InNewFalseDisplayText);
	void SetTrueAsDefaultValue();
	void SetFalseAsDefaultValue();

protected:
	//~ Begin UListDataString Interface
	virtual void OnDataObjectInitialized() override;
	//~ End UListDataString Interface

private:
	void TryInitBoolValues();

	const FString TrueString = TEXT("true");
	const FString FalseString = TEXT("false");
};

UCLASS()
class GAMEUSERINTERFACESYSTEM_API UListDataStringEnum : public UListDataString
{
	GENERATED_BODY()

public:
	template<typename EnumType>
	void AddEnumOption(EnumType InEnumOption, const FText& InDisplayText)
	{
		const UEnum* StaticEnumOption = StaticEnum<EnumType>();
		const FString ConvertedEnumString = StaticEnumOption->GetNameStringByValue(InEnumOption);

		AddDynamicOption(ConvertedEnumString,InDisplayText);
	}

	template<typename EnumType>
	EnumType GetCurrentValueAsEnum() const
	{
		const UEnum* StaticEnumOption = StaticEnum<EnumType>();

		return (EnumType)StaticEnumOption->GetValueByNameString(CurrentStringValue);
	}

	template<typename EnumType>
	void SetDefaultValueFromEnumOption(EnumType InEnumOption)
	{
		const UEnum* StaticEnumOption = StaticEnum<EnumType>();
		const FString ConvertedEnumString = StaticEnumOption->GetNameStringByValue(InEnumOption);

		SetDefaultValueFromString(ConvertedEnumString);
	}
};

UCLASS()
class GAMEUSERINTERFACESYSTEM_API UListDataStringInteger : public UListDataString
{
	GENERATED_BODY()

public:
	void AddIntegerOption(int32 InIntegerValue,const FText& InDisplayText);

protected:
	//~ Begin UListDataString Interface
	virtual void OnDataObjectInitialized() override;
	virtual void OnEditDependencyDataModified(UListData* ModifiedDependencyData,EOptionsListDataModifyReason ModifyReason) override;
	//~ End UListDataString Interface
};