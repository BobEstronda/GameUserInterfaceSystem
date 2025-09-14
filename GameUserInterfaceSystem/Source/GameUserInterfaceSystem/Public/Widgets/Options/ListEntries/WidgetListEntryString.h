//

#pragma once

#include "CoreMinimal.h"
#include "Widgets/Options/ListEntries/WidgetListEntry.h"
#include "WidgetListEntryString.generated.h"

class UWidgetButton;
class UWidgetRotator;
class UListDataString;

UCLASS(Abstract, BlueprintType, meta = (DisableNativeTick))
class GAMEUSERINTERFACESYSTEM_API UWidgetListEntryString : public UWidgetListEntry
{
	GENERATED_BODY()
	
protected:
	// Begin UUserWidget Interface
	virtual void NativeOnInitialized() override;
	// End UUserWidget Interface

	// Begin UWidgetListEntry Interface
	virtual void OnOwningListDataObjectSet(UListData* InOwningListDataObject) override;
	virtual void OnOwningListDataObjectModified(UListData* OwningModifiedData,EOptionsListDataModifyReason ModifyReason) override;
	virtual void OnToggleEditableState(bool bIsEditable) override;
	// End UWidgetListEntry Interface

private:
	void OnPreviousOptionButtonClicked();
	void OnNextOptionButtonClicked();

	void OnRotatorValueChanged(int32 Value, bool bUserInitiated);

	//***** Bound Widgets ***** //
	UPROPERTY(BlueprintReadOnly, meta = (BindWidget,AllowPrivateAccess = "true"))
	UWidgetButton* CommonButton_PreviousOption;

	UPROPERTY(BlueprintReadOnly, meta = (BindWidget,AllowPrivateAccess = "true"))
	UWidgetRotator* CommonRotator_AvailableOptions;

	UPROPERTY(BlueprintReadOnly, meta = (BindWidget,AllowPrivateAccess = "true"))
	UWidgetButton* CommonButton_NextOption;
	//***** Bound Widgets ***** //

	UPROPERTY(Transient)
	UListDataString* CachedOwningStringDataObject;
};
