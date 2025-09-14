//

#pragma once

#include "CoreMinimal.h"
#include "Widgets/WidgetActivatable.h"
#include "Types/GameUserInterfaceTypes.h"
#include "WidgetOptionsScreen.generated.h"

class UDataRegistry;
class UWidgetTabList;
class UWidgetListView;
class UWidgetOptionsDetailsView;
class UListData;

UCLASS(Abstract, BlueprintType, meta = (DisableNativeTick))
class GAMEUSERINTERFACESYSTEM_API UWidgetOptionsScreen : public UWidgetActivatable
{
	GENERATED_BODY()
	
protected:
	//~ Begin UUserWidget Interface
	virtual void NativeOnInitialized() override;
	//~ End UUserWidget Interface

	//~ Begin UCommonActivatableWidget Interface
	virtual void NativeOnActivated() override;
	virtual void NativeOnDeactivated() override; 
	virtual UWidget* NativeGetDesiredFocusTarget() const override;
	//~ End UCommonActivatableWidget Interface

private:
	UDataRegistry* GetOrCreateDataRegistry();

	void OnResetBoundActionTriggered();
	void OnBackBoundActionTriggered();

	UFUNCTION()
	void OnOptionsTabSelected(FName TabId);

	void OnListViewItemHovered(UObject* InHoveredItem,bool bWasHovered);
	void OnListViewItemSelected(UObject* InSelectedItem);

	FString TryGetEntryWidgetClassName(UObject* InOwningListItem) const;

	void OnListViewListDataModified(UListData* ModifiedData,EOptionsListDataModifyReason ModifyReason);

	//***** Bound Widgets ***** //
	UPROPERTY(meta = (BindWidget))
	UWidgetTabList* TabListWidget_OptionsTabs;

	UPROPERTY(meta = (BindWidget))
	UWidgetListView* CommonListView_OptionsList;

	UPROPERTY(meta = (BindWidget))
	UWidgetOptionsDetailsView* DetailsView_ListEntryInfo;
	//***** Bound Widgets ***** //
	
	//Handle the creation of data in the options screen. Direct access to this variable is forbidden
	UPROPERTY(Transient)
	UDataRegistry* CreatedOwningDataRegistry;

	UPROPERTY(EditDefaultsOnly, Category = "Options Screen", meta = (RowType = "/Script/CommonUI.CommonInputActionDataBase"))
	FDataTableRowHandle ResetAction;

	FUIActionBindingHandle ResetActionHandle;

	UPROPERTY(Transient)
	TArray<UListData*> ResettableDataArray;

	bool bIsResettingData = false;
};
