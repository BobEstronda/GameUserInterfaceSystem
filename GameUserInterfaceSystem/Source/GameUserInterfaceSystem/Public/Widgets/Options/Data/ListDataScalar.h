//

#pragma once

#include "CoreMinimal.h"
#include "Widgets/Options/Data/ListDataValue.h"
#include "CommonNumericTextBlock.h"
#include "ListDataScalar.generated.h"


UCLASS()
class GAMEUSERINTERFACESYSTEM_API UListDataScalar : public UListDataValue
{
	GENERATED_BODY()

public:
	LIST_DATA_ACCESSOR(TRange<float>,DisplayValueRange)
	LIST_DATA_ACCESSOR(TRange<float>,OutputValueRange)
	LIST_DATA_ACCESSOR(float,SliderStepSize)
	LIST_DATA_ACCESSOR(ECommonNumericType,DisplayNumericType)
	LIST_DATA_ACCESSOR(FCommonNumberFormattingOptions,NumberFormattingOptions)

	static FCommonNumberFormattingOptions NoDecimal();
	static FCommonNumberFormattingOptions WithDecimal(int32 NumFracDigit);

	float GetCurrentValue() const;
	void SetCurrentValueFromSlider(float InNewValue);

private:
	//~ Begin UListData Interface
	virtual bool CanResetBackToDefaultValue() const override;
	virtual bool TryResetBackToDefaultValue() override;
	virtual void OnEditDependencyDataModified(UListData* ModifiedDependencyData,EOptionsListDataModifyReason ModifyReason) override;
	//~ End UListData Interface

	float StringToFloat(const FString& InString) const;

	TRange<float> DisplayValueRange = TRange<float>(0.f,1.f);
	TRange<float> OutputValueRange = TRange<float>(0.f,1.f);
	float SliderStepSize = 0.1f;
	ECommonNumericType DisplayNumericType = ECommonNumericType::Number;
	FCommonNumberFormattingOptions NumberFormattingOptions;
};
