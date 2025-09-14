//

#pragma once

#include "CoreMinimal.h"
#include "Widgets/Options/ListEntries/WidgetListEntry.h"
#include "WidgetListEntryScalar.generated.h"

class UCommonNumericTextBlock;
class UAnalogSlider;
class UListDataScalar;

UCLASS(Abstract, BlueprintType, meta = (DisableNativeTick))
class GAMEUSERINTERFACESYSTEM_API UWidgetListEntryScalar : public UWidgetListEntry
{
	GENERATED_BODY()
	
protected:
	// Begin UUserWidget Interface
	virtual void NativeOnInitialized() override;
	// End UUserWidget Interface

	// Begin UWidgetListEntry Interface
	virtual void OnOwningListDataObjectSet(UListData* InOwningListDataObject) override;
	virtual void OnOwningListDataObjectModified(UListData* OwningModifiedData,EOptionsListDataModifyReason ModifyReason) override;
	// End UWidgetListEntry Interface

private:
	UFUNCTION()
	void OnSliderValueChanged(float Value);

	UFUNCTION()
	void OnSliderMouseCaptureBegin();

	//***** Bound Widgets ***** //
	UPROPERTY(BlueprintReadOnly, meta = (BindWidget,AllowPrivateAccess = "true"))
	UCommonNumericTextBlock* CommonNumeric_SettingValue;

	UPROPERTY(BlueprintReadOnly, meta = (BindWidget,AllowPrivateAccess = "true"))
	UAnalogSlider* AnalogSlider_SettingSlider;
	//***** Bound Widgets ***** //

	UPROPERTY(Transient)
	UListDataScalar* CachedOwningScalarDataObject;
};
