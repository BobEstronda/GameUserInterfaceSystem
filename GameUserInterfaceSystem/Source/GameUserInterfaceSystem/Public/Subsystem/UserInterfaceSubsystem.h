// .

#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "Types/GameUserInterfaceTypes.h"
#include "UserInterfaceSubsystem.generated.h"

class UWidgetPrimaryLayout;
struct FGameplayTag;
class UWidgetActivatable;
class UWidgetButton;

enum class EAsyncPushWidgetState : uint8
{
	OnCreatedBeforePush,
	AfterPush
};

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnButtonChanged, UWidgetButton*, BroadcastingButton, FText, DescriptionText);

UCLASS()
class GAMEUSERINTERFACESYSTEM_API UUserInterfaceSubsystem : public UGameInstanceSubsystem
{
	GENERATED_BODY()
	
	UPROPERTY(Transient)
	UWidgetPrimaryLayout* CreatedPrimaryLayout;

public:
	static UUserInterfaceSubsystem* Get(const UObject* WorldContextObject);

	// Begin USubsystem Interface
	virtual bool ShouldCreateSubsystem(UObject* Outer) const override;
	// End USubsystem Interface

	UFUNCTION(BlueprintCallable)
	void RegisterCreatedPrimaryLayoutWidget(UWidgetPrimaryLayout* InCreatedWidget);

	void PushSoftWidgetToStackAsync(const FGameplayTag& InWidgetStackTag, TSoftClassPtr<UWidgetActivatable> InSoftWidgetClass, TFunction<void(EAsyncPushWidgetState, UWidgetActivatable*)> AysncPushStateCallback);
	void PushConfirmScreenToModalStackAsync(EConfirmScreenType InScreenType, const FText& InScreenTitle, const FText& InScreenMsg, TFunction<void(EConfirmScreenButtonType)> ButtonClickedCallback);

	UPROPERTY(BlueprintAssignable)
	FOnButtonChanged OnButtonChanged;
};
