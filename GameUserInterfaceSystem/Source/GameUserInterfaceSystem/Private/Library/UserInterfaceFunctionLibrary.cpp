// .


#include "Library/UserInterfaceFunctionLibrary.h"
#include "Settings/UserInterfaceDeveloperSettings.h"

TSoftClassPtr<UWidgetActivatable> UUserInterfaceFunctionLibrary::GetSoftWidgetClassByTag(const FGameplayTag InWidgetTag)
{
	const UUserInterfaceDeveloperSettings* UserInterfaceDeveloperSettings = GetDefault<UUserInterfaceDeveloperSettings>();

	checkf(UserInterfaceDeveloperSettings->WidgetMap.Contains(InWidgetTag), TEXT("Could not find the corresponding widget under the tag %s"), *InWidgetTag.ToString());

	return UserInterfaceDeveloperSettings->WidgetMap.FindRef(InWidgetTag);
}
