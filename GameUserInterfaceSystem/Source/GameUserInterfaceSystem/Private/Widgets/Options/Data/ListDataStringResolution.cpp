//


#include "Widgets/Options/Data/ListDataStringResolution.h"
#include "Kismet/KismetSystemLibrary.h"
#include "Widgets/Options/OptionsDataInteractionHelper.h"
#include "Settings/UIGameUserSettings.h"

//#include "FrontendDebugHelper.h"

void UListDataStringResolution::InitResolutionValues()
{	
	TArray<FIntPoint> AvaialbleResolutions;

	UKismetSystemLibrary::GetSupportedFullscreenResolutions(AvaialbleResolutions);

	AvaialbleResolutions.Sort(
		[](const FIntPoint& A, const FIntPoint& B)->bool
		{
			return A.SizeSquared() < B.SizeSquared();
		}
	);

	for (const FIntPoint& Resolution : AvaialbleResolutions)
	{	
		AddDynamicOption(ResToValueString(Resolution),ResToDisplayText(Resolution));
	}

	MaximumAllowedResolution = ResToValueString(AvaialbleResolutions.Last());

	SetDefaultValueFromString(MaximumAllowedResolution);
}

void UListDataStringResolution::OnDataObjectInitialized()
{
	Super::OnDataObjectInitialized();

	if (!TrySetDisplayTextFromStringValue(CurrentStringValue))
	{
		CurrentDisplayText = ResToDisplayText(UUIGameUserSettings::Get()->GetScreenResolution());
	}
}

FString UListDataStringResolution::ResToValueString(const FIntPoint& InResolution) const
{	
	//Resolution Value from Dynamic Getter: (X=1920,Y=1080)
	return FString::Printf(TEXT("(X=%i,Y=%i)"),InResolution.X,InResolution.Y);
}

FText UListDataStringResolution::ResToDisplayText(const FIntPoint& InResolution) const
{	
	const FString DisplayString = FString::Printf(TEXT("%i x %i"),InResolution.X,InResolution.Y);

	return FText::FromString(DisplayString);
}
