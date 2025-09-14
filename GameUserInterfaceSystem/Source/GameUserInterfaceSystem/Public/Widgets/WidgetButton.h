// .

#pragma once

#include "CoreMinimal.h"
#include "CommonButtonBase.h"
#include "WidgetButton.generated.h"

class UCommonTextBlock;
class UCommonLazyImage;

UCLASS(Abstract, BlueprintType, meta = (DisableNativeTick))
class GAMEUSERINTERFACESYSTEM_API UWidgetButton : public UCommonButtonBase
{
	GENERATED_BODY()
	
	// Begin UUserWidget Interface
	virtual void NativePreConstruct() override;
	// End UUserWidget Interface

	// Begin UCommonButtonBase Interface
	virtual void NativeOnCurrentTextStyleChanged() override;
	virtual void NativeOnHovered() override;
	virtual void NativeOnUnhovered() override;
	// End UCommonButtonBase Interface

	// Bound Widgets
	UPROPERTY(meta = (BindWidgetOptional))
	UCommonTextBlock* CommonTextBlock_ButtonText;

	UPROPERTY(BlueprintReadOnly, meta = (BindWidgetOptional, AllowPrivateAccess = "true"))
	UCommonLazyImage* CommonLazyImage_ButtonImage;
	// Bound Widgets

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "UI Widget Button", meta = (AllowPrivateAccess = "true"))
	FText ButtonDisplayText;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "UI Widget Button", meta = (AllowPrivateAccess = "true"))
	bool bUserUpperCaseForButtonText = false;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "UI Widget Button", meta = (AllowPrivateAccess = "true"))
	FText ButtonDescriptionText;

public:
	UFUNCTION(BlueprintCallable)
	void SetButtonText(FText InText);

	UFUNCTION(BlueprintCallable)
	FText GetButtonDisplayText() const;

	UFUNCTION(BlueprintCallable)
	void SetButtionDisplayImage(const FSlateBrush& InBrush);
};
