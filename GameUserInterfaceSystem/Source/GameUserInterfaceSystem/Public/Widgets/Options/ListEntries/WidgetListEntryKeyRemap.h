//

#pragma once

#include "CoreMinimal.h"
#include "Widgets/Options/ListEntries/WidgetListEntry.h"
#include "WidgetListEntryKeyRemap.generated.h"

class UWidgetButton;
class UListDataKeyRemap;

UCLASS(Abstract, BlueprintType, meta = (DisableNativeTick))
class GAMEUSERINTERFACESYSTEM_API UWidgetListEntryKeyRemap : public UWidgetListEntry
{
	GENERATED_BODY()
	
protected:
	//~ Begin UUserWidget Interface
	virtual void NativeOnInitialized() override;
	//~ End UUserWidget Interface
	
	//~ Begin UWidgetListEntry Interface
	virtual void OnOwningListDataObjectSet(UListData* InOwningListDataObject) override;
	virtual void OnOwningListDataObjectModified(UListData* OwningModifiedData,EOptionsListDataModifyReason ModifyReason) override;
	//~ End UWidgetListEntry Interface

private:
	void OnRemapKeyButtonClicked();
	void OnResetKeyBindingButtonClicked();

	void OnKeyToRemapPressed(const FKey& PressedKey);
	void OnKeyRemapCanceled(const FString& CanceledReason);

	//***** Bound Widgets ***** //
	UPROPERTY(BlueprintReadOnly, meta = (BindWidget,AllowPrivateAccess = "true"))
	UWidgetButton* CommonButton_RemapKey;

	UPROPERTY(BlueprintReadOnly, meta = (BindWidget,AllowPrivateAccess = "true"))
	UWidgetButton* CommonButton_ResetKeyBinding;
	//***** Bound Widgets ***** //

	UPROPERTY(Transient)
	UListDataKeyRemap* CachedOwningKeyRemapDataObject;
};
