//


#include "Widgets/Options/DataListEntryMapping.h"
#include "Widgets/Options/Data/ListData.h"

TSubclassOf<UWidgetListEntry> UDataListEntryMapping::FindEntryWidgetClassByDataObject(UListData* InDataObject) const
{	
	check(InDataObject);

	for (UClass* DataObjectClass = InDataObject->GetClass(); DataObjectClass; DataObjectClass = DataObjectClass->GetSuperClass())
	{
		if (TSubclassOf<UListData> ConvertedDataObjectClass = TSubclassOf<UListData>(DataObjectClass))
		{
			if (DataObjectListEntryMap.Contains(ConvertedDataObjectClass))
			{
				return DataObjectListEntryMap.FindRef(ConvertedDataObjectClass);
			}
		}
	}

	return TSubclassOf<UWidgetListEntry>();
}
