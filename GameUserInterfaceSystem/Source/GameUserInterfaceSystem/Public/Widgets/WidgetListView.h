// 

#pragma once

#include "CoreMinimal.h"
#include "CommonListView.h"
#include "WidgetListView.generated.h"

class UDataListEntryMapping;

/**
 * 
 */
UCLASS()
class GAMEUSERINTERFACESYSTEM_API UWidgetListView : public UCommonListView
{
	GENERATED_BODY()
	
protected:
	// Begin UCommonListView Interface
	virtual UUserWidget& OnGenerateEntryWidgetInternal(UObject* Item, TSubclassOf<UUserWidget> DesiredEntryClass, const TSharedRef<STableViewBase>& OwnerTable) override;
	virtual bool OnIsSelectableOrNavigableInternal(UObject* FirstSelectedItem) override;
	// End UCommonListView Interface

private:
	// Begin UWidget Interface
#if WITH_EDITOR	
	virtual void ValidateCompiledDefaults(class IWidgetCompilerLog& CompileLog) const override;
#endif
	// End UWidget Interface

	UPROPERTY(EditAnywhere, Category = "List View Settings")
	UDataListEntryMapping* DataListEntryMapping;
};
