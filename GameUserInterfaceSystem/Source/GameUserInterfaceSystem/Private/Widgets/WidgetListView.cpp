//


#include "Widgets/WidgetListView.h"
#include "Editor/WidgetCompilerLog.h"
#include "Widgets/Options/DataListEntryMapping.h"
#include "Widgets/Options/ListEntries/WidgetListEntry.h"
#include "Widgets/Options/Data/ListData.h"
#include "Widgets/Options/Data/ListDataCollection.h"

UUserWidget& UWidgetListView::OnGenerateEntryWidgetInternal(UObject* Item, TSubclassOf<UUserWidget> DesiredEntryClass, const TSharedRef<STableViewBase>& OwnerTable)
{
	if (IsDesignTime())
	{
		return Super::OnGenerateEntryWidgetInternal(Item,DesiredEntryClass,OwnerTable);
	}

	if (TSubclassOf<UWidgetListEntry> FoundWidgetClass = DataListEntryMapping->FindEntryWidgetClassByDataObject(CastChecked<UListData>(Item)))
	{
		return GenerateTypedEntry<UWidgetListEntry>(FoundWidgetClass,OwnerTable);
	}
	else
	{
		return Super::OnGenerateEntryWidgetInternal(Item,DesiredEntryClass,OwnerTable);
	}

	
}

bool UWidgetListView::OnIsSelectableOrNavigableInternal(UObject* FirstSelectedItem)
{
	return !FirstSelectedItem->IsA<UListDataCollection>();
}

#if WITH_EDITOR	
void UWidgetListView::ValidateCompiledDefaults(IWidgetCompilerLog& CompileLog) const
{
	Super::ValidateCompiledDefaults(CompileLog);

	if (!DataListEntryMapping)
	{
		CompileLog.Error(FText::FromString(
		TEXT("The variable DataListEntryMapping has no valid data asset assigned ") +
		GetClass()->GetName() +
		TEXT(" needs a valid data asset to function properly")
		));
	}
}
#endif