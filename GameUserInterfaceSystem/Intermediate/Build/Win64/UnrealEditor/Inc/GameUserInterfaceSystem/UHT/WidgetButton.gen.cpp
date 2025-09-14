// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/WidgetButton.h"
#include "Styling/SlateBrush.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeWidgetButton() {}

// ********** Begin Cross Module References ********************************************************
COMMONUI_API UClass* Z_Construct_UClass_UCommonButtonBase();
COMMONUI_API UClass* Z_Construct_UClass_UCommonLazyImage_NoRegister();
COMMONUI_API UClass* Z_Construct_UClass_UCommonTextBlock_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetButton();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetButton_NoRegister();
SLATECORE_API UScriptStruct* Z_Construct_UScriptStruct_FSlateBrush();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UWidgetButton Function GetButtonDisplayText ******************************
struct Z_Construct_UFunction_UWidgetButton_GetButtonDisplayText_Statics
{
	struct WidgetButton_eventGetButtonDisplayText_Parms
	{
		FText ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Widgets/WidgetButton.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FTextPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UWidgetButton_GetButtonDisplayText_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WidgetButton_eventGetButtonDisplayText_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWidgetButton_GetButtonDisplayText_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWidgetButton_GetButtonDisplayText_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetButton_GetButtonDisplayText_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWidgetButton_GetButtonDisplayText_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UWidgetButton, nullptr, "GetButtonDisplayText", Z_Construct_UFunction_UWidgetButton_GetButtonDisplayText_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetButton_GetButtonDisplayText_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWidgetButton_GetButtonDisplayText_Statics::WidgetButton_eventGetButtonDisplayText_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetButton_GetButtonDisplayText_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWidgetButton_GetButtonDisplayText_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UWidgetButton_GetButtonDisplayText_Statics::WidgetButton_eventGetButtonDisplayText_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWidgetButton_GetButtonDisplayText()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWidgetButton_GetButtonDisplayText_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWidgetButton::execGetButtonDisplayText)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FText*)Z_Param__Result=P_THIS->GetButtonDisplayText();
	P_NATIVE_END;
}
// ********** End Class UWidgetButton Function GetButtonDisplayText ********************************

// ********** Begin Class UWidgetButton Function SetButtionDisplayImage ****************************
struct Z_Construct_UFunction_UWidgetButton_SetButtionDisplayImage_Statics
{
	struct WidgetButton_eventSetButtionDisplayImage_Parms
	{
		FSlateBrush InBrush;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Widgets/WidgetButton.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InBrush_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_InBrush;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UWidgetButton_SetButtionDisplayImage_Statics::NewProp_InBrush = { "InBrush", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WidgetButton_eventSetButtionDisplayImage_Parms, InBrush), Z_Construct_UScriptStruct_FSlateBrush, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InBrush_MetaData), NewProp_InBrush_MetaData) }; // 963227394
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWidgetButton_SetButtionDisplayImage_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWidgetButton_SetButtionDisplayImage_Statics::NewProp_InBrush,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetButton_SetButtionDisplayImage_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWidgetButton_SetButtionDisplayImage_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UWidgetButton, nullptr, "SetButtionDisplayImage", Z_Construct_UFunction_UWidgetButton_SetButtionDisplayImage_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetButton_SetButtionDisplayImage_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWidgetButton_SetButtionDisplayImage_Statics::WidgetButton_eventSetButtionDisplayImage_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetButton_SetButtionDisplayImage_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWidgetButton_SetButtionDisplayImage_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UWidgetButton_SetButtionDisplayImage_Statics::WidgetButton_eventSetButtionDisplayImage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWidgetButton_SetButtionDisplayImage()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWidgetButton_SetButtionDisplayImage_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWidgetButton::execSetButtionDisplayImage)
{
	P_GET_STRUCT_REF(FSlateBrush,Z_Param_Out_InBrush);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetButtionDisplayImage(Z_Param_Out_InBrush);
	P_NATIVE_END;
}
// ********** End Class UWidgetButton Function SetButtionDisplayImage ******************************

// ********** Begin Class UWidgetButton Function SetButtonText *************************************
struct Z_Construct_UFunction_UWidgetButton_SetButtonText_Statics
{
	struct WidgetButton_eventSetButtonText_Parms
	{
		FText InText;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Widgets/WidgetButton.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FTextPropertyParams NewProp_InText;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UWidgetButton_SetButtonText_Statics::NewProp_InText = { "InText", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WidgetButton_eventSetButtonText_Parms, InText), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWidgetButton_SetButtonText_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWidgetButton_SetButtonText_Statics::NewProp_InText,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetButton_SetButtonText_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWidgetButton_SetButtonText_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UWidgetButton, nullptr, "SetButtonText", Z_Construct_UFunction_UWidgetButton_SetButtonText_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetButton_SetButtonText_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWidgetButton_SetButtonText_Statics::WidgetButton_eventSetButtonText_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetButton_SetButtonText_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWidgetButton_SetButtonText_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UWidgetButton_SetButtonText_Statics::WidgetButton_eventSetButtonText_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWidgetButton_SetButtonText()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWidgetButton_SetButtonText_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWidgetButton::execSetButtonText)
{
	P_GET_PROPERTY(FTextProperty,Z_Param_InText);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetButtonText(Z_Param_InText);
	P_NATIVE_END;
}
// ********** End Class UWidgetButton Function SetButtonText ***************************************

// ********** Begin Class UWidgetButton ************************************************************
void UWidgetButton::StaticRegisterNativesUWidgetButton()
{
	UClass* Class = UWidgetButton::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GetButtonDisplayText", &UWidgetButton::execGetButtonDisplayText },
		{ "SetButtionDisplayImage", &UWidgetButton::execSetButtionDisplayImage },
		{ "SetButtonText", &UWidgetButton::execSetButtonText },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UWidgetButton;
UClass* UWidgetButton::GetPrivateStaticClass()
{
	using TClass = UWidgetButton;
	if (!Z_Registration_Info_UClass_UWidgetButton.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("WidgetButton"),
			Z_Registration_Info_UClass_UWidgetButton.InnerSingleton,
			StaticRegisterNativesUWidgetButton,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UWidgetButton.InnerSingleton;
}
UClass* Z_Construct_UClass_UWidgetButton_NoRegister()
{
	return UWidgetButton::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UWidgetButton_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisableNativeTick", "" },
		{ "IncludePath", "Widgets/WidgetButton.h" },
		{ "ModuleRelativePath", "Public/Widgets/WidgetButton.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommonTextBlock_ButtonText_MetaData[] = {
		{ "BindWidgetOptional", "" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Bound Widgets\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/WidgetButton.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Bound Widgets" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommonLazyImage_ButtonImage_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "BindWidgetOptional", "" },
		{ "Category", "WidgetButton" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/WidgetButton.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ButtonDisplayText_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "Category", "UI Widget Button" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Bound Widgets\n" },
#endif
		{ "ModuleRelativePath", "Public/Widgets/WidgetButton.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Bound Widgets" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUserUpperCaseForButtonText_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "Category", "UI Widget Button" },
		{ "ModuleRelativePath", "Public/Widgets/WidgetButton.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ButtonDescriptionText_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "Category", "UI Widget Button" },
		{ "ModuleRelativePath", "Public/Widgets/WidgetButton.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CommonTextBlock_ButtonText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CommonLazyImage_ButtonImage;
	static const UECodeGen_Private::FTextPropertyParams NewProp_ButtonDisplayText;
	static void NewProp_bUserUpperCaseForButtonText_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUserUpperCaseForButtonText;
	static const UECodeGen_Private::FTextPropertyParams NewProp_ButtonDescriptionText;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UWidgetButton_GetButtonDisplayText, "GetButtonDisplayText" }, // 2200369216
		{ &Z_Construct_UFunction_UWidgetButton_SetButtionDisplayImage, "SetButtionDisplayImage" }, // 3951858760
		{ &Z_Construct_UFunction_UWidgetButton_SetButtonText, "SetButtonText" }, // 3172069425
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWidgetButton>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetButton_Statics::NewProp_CommonTextBlock_ButtonText = { "CommonTextBlock_ButtonText", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetButton, CommonTextBlock_ButtonText), Z_Construct_UClass_UCommonTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommonTextBlock_ButtonText_MetaData), NewProp_CommonTextBlock_ButtonText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetButton_Statics::NewProp_CommonLazyImage_ButtonImage = { "CommonLazyImage_ButtonImage", nullptr, (EPropertyFlags)0x004000000008001c, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetButton, CommonLazyImage_ButtonImage), Z_Construct_UClass_UCommonLazyImage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommonLazyImage_ButtonImage_MetaData), NewProp_CommonLazyImage_ButtonImage_MetaData) };
const UECodeGen_Private::FTextPropertyParams Z_Construct_UClass_UWidgetButton_Statics::NewProp_ButtonDisplayText = { "ButtonDisplayText", nullptr, (EPropertyFlags)0x0040000000000015, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetButton, ButtonDisplayText), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ButtonDisplayText_MetaData), NewProp_ButtonDisplayText_MetaData) };
void Z_Construct_UClass_UWidgetButton_Statics::NewProp_bUserUpperCaseForButtonText_SetBit(void* Obj)
{
	((UWidgetButton*)Obj)->bUserUpperCaseForButtonText = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UWidgetButton_Statics::NewProp_bUserUpperCaseForButtonText = { "bUserUpperCaseForButtonText", nullptr, (EPropertyFlags)0x0040000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UWidgetButton), &Z_Construct_UClass_UWidgetButton_Statics::NewProp_bUserUpperCaseForButtonText_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUserUpperCaseForButtonText_MetaData), NewProp_bUserUpperCaseForButtonText_MetaData) };
const UECodeGen_Private::FTextPropertyParams Z_Construct_UClass_UWidgetButton_Statics::NewProp_ButtonDescriptionText = { "ButtonDescriptionText", nullptr, (EPropertyFlags)0x0040000000000015, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetButton, ButtonDescriptionText), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ButtonDescriptionText_MetaData), NewProp_ButtonDescriptionText_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UWidgetButton_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetButton_Statics::NewProp_CommonTextBlock_ButtonText,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetButton_Statics::NewProp_CommonLazyImage_ButtonImage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetButton_Statics::NewProp_ButtonDisplayText,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetButton_Statics::NewProp_bUserUpperCaseForButtonText,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetButton_Statics::NewProp_ButtonDescriptionText,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetButton_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UWidgetButton_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UCommonButtonBase,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetButton_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UWidgetButton_Statics::ClassParams = {
	&UWidgetButton::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UWidgetButton_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetButton_Statics::PropPointers),
	0,
	0x00B010A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetButton_Statics::Class_MetaDataParams), Z_Construct_UClass_UWidgetButton_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UWidgetButton()
{
	if (!Z_Registration_Info_UClass_UWidgetButton.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWidgetButton.OuterSingleton, Z_Construct_UClass_UWidgetButton_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UWidgetButton.OuterSingleton;
}
UWidgetButton::UWidgetButton(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UWidgetButton);
UWidgetButton::~UWidgetButton() {}
// ********** End Class UWidgetButton **************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetButton_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWidgetButton, UWidgetButton::StaticClass, TEXT("UWidgetButton"), &Z_Registration_Info_UClass_UWidgetButton, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWidgetButton), 4237928566U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetButton_h__Script_GameUserInterfaceSystem_2706582657(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetButton_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetButton_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
