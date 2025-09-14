// .


#include "Widgets/WidgetButton.h"
#include "CommonTextBlock.h"
#include "Subsystem/UserInterfaceSubsystem.h"
#include "CommonLazyImage.h"

void UWidgetButton::NativePreConstruct()
{
	Super::NativePreConstruct();

	SetButtonText(ButtonDisplayText);
}

void UWidgetButton::NativeOnCurrentTextStyleChanged()
{
	Super::NativeOnCurrentTextStyleChanged();

	if (CommonTextBlock_ButtonText && GetCurrentTextStyleClass())
	{
		CommonTextBlock_ButtonText->SetStyle(GetCurrentTextStyleClass());
	}
}

void UWidgetButton::NativeOnHovered()
{
	Super::NativeOnHovered();

	if (!ButtonDescriptionText.IsEmpty())
	{
		UUserInterfaceSubsystem::Get(this)->OnButtonChanged.Broadcast(this, ButtonDescriptionText);
	}
}

void UWidgetButton::NativeOnUnhovered()
{
	Super::NativeOnUnhovered();

	UUserInterfaceSubsystem::Get(this)->OnButtonChanged.Broadcast(this, FText::GetEmpty());
}

void UWidgetButton::SetButtonText(FText InText)
{
	if (CommonTextBlock_ButtonText && !InText.IsEmpty())
	{
		CommonTextBlock_ButtonText->SetText(bUserUpperCaseForButtonText ? InText.ToUpper() : InText);
	}
}

FText UWidgetButton::GetButtonDisplayText() const
{
	if (CommonTextBlock_ButtonText)
	{
		return CommonTextBlock_ButtonText->GetText();
	}

	return FText();
}

void UWidgetButton::SetButtionDisplayImage(const FSlateBrush& InBrush)
{
	if (CommonLazyImage_ButtonImage)
	{
		CommonLazyImage_ButtonImage->SetBrush(InBrush);
	}
}
