//


#include "Widgets/Options/ListEntries/WidgetListEntryKeyRemap.h"
#include "Widgets/Options/Data/ListDataKeyRemap.h"
#include "Widgets/WidgetButton.h"
#include "Subsystem/UserInterfaceSubsystem.h"
#include "UserInterfaceTags.h"
#include "Library/UserInterfaceFunctionLibrary.h"
#include "Widgets/Options/WidgetKeyRemapScreen.h"

//#include "FrontendDebugHelper.h"

void UWidgetListEntryKeyRemap::NativeOnInitialized()
{
	Super::NativeOnInitialized();

	CommonButton_RemapKey->OnClicked().AddUObject(this,&ThisClass::OnRemapKeyButtonClicked);
	CommonButton_ResetKeyBinding->OnClicked().AddUObject(this,&ThisClass::OnResetKeyBindingButtonClicked);
}

void UWidgetListEntryKeyRemap::OnOwningListDataObjectSet(UListData* InOwningListDataObject)
{
	Super::OnOwningListDataObjectSet(InOwningListDataObject);

	CachedOwningKeyRemapDataObject = CastChecked<UListDataKeyRemap>(InOwningListDataObject);

	FSlateBrush NewBrush = CachedOwningKeyRemapDataObject->GetIconFromCurrentKey();
	CommonButton_RemapKey->SetButtionDisplayImage(NewBrush);
}

void UWidgetListEntryKeyRemap::OnOwningListDataObjectModified(UListData* OwningModifiedData, EOptionsListDataModifyReason ModifyReason)
{
	if (CachedOwningKeyRemapDataObject)
	{
		FSlateBrush NewBrush = CachedOwningKeyRemapDataObject->GetIconFromCurrentKey();
		CommonButton_RemapKey->SetButtionDisplayImage(NewBrush);
	}
}

void UWidgetListEntryKeyRemap::OnRemapKeyButtonClicked()
{	
	SelectThisEntryWidget();

	UUserInterfaceSubsystem::Get(this)->PushSoftWidgetToStackAsync(
		UserInterfaceSystem::Tags::UI_WidgetStack_Modal,
		UUserInterfaceFunctionLibrary::GetSoftWidgetClassByTag(UserInterfaceSystem::Tags::UI_Widget_KeyRemapScreen),
		[this](EAsyncPushWidgetState PushState, UWidgetActivatable* PushedWidget)
		{
			if (PushState == EAsyncPushWidgetState::OnCreatedBeforePush)
			{
				UWidgetKeyRemapScreen* CreatedKeyRemapScreen = CastChecked<UWidgetKeyRemapScreen>(PushedWidget);
				CreatedKeyRemapScreen->OnKeyRemapScreenKeyPressed.BindUObject(this,&ThisClass::OnKeyToRemapPressed);
				CreatedKeyRemapScreen->OnKeyRemapScreenKeySelectCanceled.BindUObject(this,&ThisClass::OnKeyRemapCanceled);

				if (CachedOwningKeyRemapDataObject)
				{
					CreatedKeyRemapScreen->SetDesiredInputTypeToFilter(CachedOwningKeyRemapDataObject->GetDesiredInputKeyType());
				}
			}
		}
	);
}

void UWidgetListEntryKeyRemap::OnResetKeyBindingButtonClicked()
{	
	SelectThisEntryWidget();

	if (!CachedOwningKeyRemapDataObject)
	{
		return;
	}

	//Check if the current key is already the default key. Display an OK screen that says this is already the default key to the player
	if (!CachedOwningKeyRemapDataObject->CanResetBackToDefaultValue())
	{
		UUserInterfaceSubsystem::Get(this)->PushConfirmScreenToModalStackAsync(
			EConfirmScreenType::Ok,
			FText::FromString(TEXT("Reset Key Mapping")),
			FText::FromString(TEXT("The key binding for ") + CachedOwningKeyRemapDataObject->GetDataDisplayName().ToString() + TEXT(" is already set to default.")),
			[](EConfirmScreenButtonType ClickedButton){}
		);

		return;
	}

	//Reset the key binding back to default
	UUserInterfaceSubsystem::Get(this)->PushConfirmScreenToModalStackAsync(
		EConfirmScreenType::YesNo,
		FText::FromString(TEXT("Reset Key Mapping")),
		FText::FromString(TEXT("Are you sure you want to reset the key binding for ") + CachedOwningKeyRemapDataObject->GetDataDisplayName().ToString() + TEXT(" ?")),
		[this](EConfirmScreenButtonType ClickedButton)
		{
			if (ClickedButton == EConfirmScreenButtonType::Confirmed)
			{
				CachedOwningKeyRemapDataObject->TryResetBackToDefaultValue();
			}
		}
	);

}

void UWidgetListEntryKeyRemap::OnKeyToRemapPressed(const FKey& PressedKey)
{
	if (CachedOwningKeyRemapDataObject)
	{
		CachedOwningKeyRemapDataObject->BindNewInputKey(PressedKey);
	}
}

void UWidgetListEntryKeyRemap::OnKeyRemapCanceled(const FString& CanceledReason)
{
	UUserInterfaceSubsystem::Get(this)->PushConfirmScreenToModalStackAsync(
		EConfirmScreenType::Ok,
		FText::FromString(TEXT("Key Remap")),
		FText::FromString(CanceledReason),
		[](EConfirmScreenButtonType ClickedButton){}
	);
}
