// .

#pragma once

#include "CoreMinimal.h"
#include "CommonTabListWidgetBase.h"
#include "WidgetTabList.generated.h"

class UWidgetButton;

UCLASS(Abstract, BlueprintType, meta = (DisableNativeTick))
class GAMEUSERINTERFACESYSTEM_API UWidgetTabList : public UCommonTabListWidgetBase
{
	GENERATED_BODY()
	
	// Begin UWidget Interface
#if WITH_EDITOR	
	virtual void ValidateCompiledDefaults(class IWidgetCompilerLog& CompileLog) const override;
#endif
	// End UWidget Interface

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Tab List Settings", meta = (AllowPrivateAccess = "true", ClampMin = "1", ClampMax = "10"))
	int32 DebugEditorPreviewTabCount = 3;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Tab List Settings", meta = (AllowPrivateAccess = "true"))
	TSubclassOf<UWidgetButton> TabButtonEntryWidgetClass;

public:
	void RequestRegisterTab(const FName& InTabID, const FText& InTabDisplayName);
};
