// .


#include "Widgets/Options/Data/ListDataCollection.h"

void UListDataCollection::AddChildListData(UListData* InChildListData)
{
	//Notify the child list data to init itself
	InChildListData->InitDataObject();

	//Set the child list data's parent to this
	InChildListData->SetParentData(this);

	ChildListDataArray.Add(InChildListData);
}
