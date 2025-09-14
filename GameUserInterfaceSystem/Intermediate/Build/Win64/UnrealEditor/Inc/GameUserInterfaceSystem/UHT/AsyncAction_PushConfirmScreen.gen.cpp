// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AsyncActions/AsyncAction_PushConfirmScreen.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeAsyncAction_PushConfirmScreen() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBlueprintAsyncActionBase();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UAsyncAction_PushConfirmScreen();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UAsyncAction_PushConfirmScreen_NoRegister();
GAMEUSERINTERFACESYSTEM_API UEnum* Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenButtonType();
GAMEUSERINTERFACESYSTEM_API UEnum* Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenType();
GAMEUSERINTERFACESYSTEM_API UFunction* Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Delegate FOnButtonClicked ******************************************************
struct Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature_Statics
{
	struct _Script_GameUserInterfaceSystem_eventOnButtonClicked_Parms
	{
		EConfirmScreenButtonType ClickedButtonType;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AsyncActions/AsyncAction_PushConfirmScreen.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_ClickedButtonType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ClickedButtonType;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature_Statics::NewProp_ClickedButtonType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature_Statics::NewProp_ClickedButtonType = { "ClickedButtonType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_GameUserInterfaceSystem_eventOnButtonClicked_Parms, ClickedButtonType), Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenButtonType, METADATA_PARAMS(0, nullptr) }; // 2893090526
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature_Statics::NewProp_ClickedButtonType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature_Statics::NewProp_ClickedButtonType,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem, nullptr, "OnButtonClicked__DelegateSignature", Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature_Statics::_Script_GameUserInterfaceSystem_eventOnButtonClicked_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature_Statics::_Script_GameUserInterfaceSystem_eventOnButtonClicked_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnButtonClicked_DelegateWrapper(const FMulticastScriptDelegate& OnButtonClicked, EConfirmScreenButtonType ClickedButtonType)
{
	struct _Script_GameUserInterfaceSystem_eventOnButtonClicked_Parms
	{
		EConfirmScreenButtonType ClickedButtonType;
	};
	_Script_GameUserInterfaceSystem_eventOnButtonClicked_Parms Parms;
	Parms.ClickedButtonType=ClickedButtonType;
	OnButtonClicked.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnButtonClicked ********************************************************

// ********** Begin Class UAsyncAction_PushConfirmScreen Function PushConfirmScreen ****************
struct Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics
{
	struct AsyncAction_PushConfirmScreen_eventPushConfirmScreen_Parms
	{
		const UObject* WorldContextObject;
		EConfirmScreenType ScreenType;
		FText InScreenTitle;
		FText InScreenMessage;
		UAsyncAction_PushConfirmScreen* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "BlueprintInternalUseOnly", "true" },
		{ "DisplayName", "Show Confirmation Screen" },
		{ "HidePin", "WorldContextObject" },
		{ "ModuleRelativePath", "Public/AsyncActions/AsyncAction_PushConfirmScreen.h" },
		{ "WorldContext", "WorldContextObject" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ScreenType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ScreenType;
	static const UECodeGen_Private::FTextPropertyParams NewProp_InScreenTitle;
	static const UECodeGen_Private::FTextPropertyParams NewProp_InScreenMessage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AsyncAction_PushConfirmScreen_eventPushConfirmScreen_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContextObject_MetaData), NewProp_WorldContextObject_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::NewProp_ScreenType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::NewProp_ScreenType = { "ScreenType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AsyncAction_PushConfirmScreen_eventPushConfirmScreen_Parms, ScreenType), Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenType, METADATA_PARAMS(0, nullptr) }; // 421677170
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::NewProp_InScreenTitle = { "InScreenTitle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AsyncAction_PushConfirmScreen_eventPushConfirmScreen_Parms, InScreenTitle), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::NewProp_InScreenMessage = { "InScreenMessage", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AsyncAction_PushConfirmScreen_eventPushConfirmScreen_Parms, InScreenMessage), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AsyncAction_PushConfirmScreen_eventPushConfirmScreen_Parms, ReturnValue), Z_Construct_UClass_UAsyncAction_PushConfirmScreen_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::NewProp_ScreenType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::NewProp_ScreenType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::NewProp_InScreenTitle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::NewProp_InScreenMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UAsyncAction_PushConfirmScreen, nullptr, "PushConfirmScreen", Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::PropPointers), sizeof(Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::AsyncAction_PushConfirmScreen_eventPushConfirmScreen_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::AsyncAction_PushConfirmScreen_eventPushConfirmScreen_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UAsyncAction_PushConfirmScreen::execPushConfirmScreen)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_ENUM(EConfirmScreenType,Z_Param_ScreenType);
	P_GET_PROPERTY(FTextProperty,Z_Param_InScreenTitle);
	P_GET_PROPERTY(FTextProperty,Z_Param_InScreenMessage);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UAsyncAction_PushConfirmScreen**)Z_Param__Result=UAsyncAction_PushConfirmScreen::PushConfirmScreen(Z_Param_WorldContextObject,EConfirmScreenType(Z_Param_ScreenType),Z_Param_InScreenTitle,Z_Param_InScreenMessage);
	P_NATIVE_END;
}
// ********** End Class UAsyncAction_PushConfirmScreen Function PushConfirmScreen ******************

// ********** Begin Class UAsyncAction_PushConfirmScreen *******************************************
void UAsyncAction_PushConfirmScreen::StaticRegisterNativesUAsyncAction_PushConfirmScreen()
{
	UClass* Class = UAsyncAction_PushConfirmScreen::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "PushConfirmScreen", &UAsyncAction_PushConfirmScreen::execPushConfirmScreen },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UAsyncAction_PushConfirmScreen;
UClass* UAsyncAction_PushConfirmScreen::GetPrivateStaticClass()
{
	using TClass = UAsyncAction_PushConfirmScreen;
	if (!Z_Registration_Info_UClass_UAsyncAction_PushConfirmScreen.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("AsyncAction_PushConfirmScreen"),
			Z_Registration_Info_UClass_UAsyncAction_PushConfirmScreen.InnerSingleton,
			StaticRegisterNativesUAsyncAction_PushConfirmScreen,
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
	return Z_Registration_Info_UClass_UAsyncAction_PushConfirmScreen.InnerSingleton;
}
UClass* Z_Construct_UClass_UAsyncAction_PushConfirmScreen_NoRegister()
{
	return UAsyncAction_PushConfirmScreen::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UAsyncAction_PushConfirmScreen_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "AsyncActions/AsyncAction_PushConfirmScreen.h" },
		{ "ModuleRelativePath", "Public/AsyncActions/AsyncAction_PushConfirmScreen.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnButtonClicked_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// End UBlueprintAsyncActionBase Interface\n" },
#endif
		{ "ModuleRelativePath", "Public/AsyncActions/AsyncAction_PushConfirmScreen.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "End UBlueprintAsyncActionBase Interface" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnButtonClicked;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UAsyncAction_PushConfirmScreen_PushConfirmScreen, "PushConfirmScreen" }, // 2107093561
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAsyncAction_PushConfirmScreen>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAsyncAction_PushConfirmScreen_Statics::NewProp_OnButtonClicked = { "OnButtonClicked", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAsyncAction_PushConfirmScreen, OnButtonClicked), Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnButtonClicked_MetaData), NewProp_OnButtonClicked_MetaData) }; // 3991844892
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAsyncAction_PushConfirmScreen_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAsyncAction_PushConfirmScreen_Statics::NewProp_OnButtonClicked,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAsyncAction_PushConfirmScreen_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UAsyncAction_PushConfirmScreen_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintAsyncActionBase,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAsyncAction_PushConfirmScreen_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAsyncAction_PushConfirmScreen_Statics::ClassParams = {
	&UAsyncAction_PushConfirmScreen::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UAsyncAction_PushConfirmScreen_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UAsyncAction_PushConfirmScreen_Statics::PropPointers),
	0,
	0x009000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAsyncAction_PushConfirmScreen_Statics::Class_MetaDataParams), Z_Construct_UClass_UAsyncAction_PushConfirmScreen_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UAsyncAction_PushConfirmScreen()
{
	if (!Z_Registration_Info_UClass_UAsyncAction_PushConfirmScreen.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAsyncAction_PushConfirmScreen.OuterSingleton, Z_Construct_UClass_UAsyncAction_PushConfirmScreen_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAsyncAction_PushConfirmScreen.OuterSingleton;
}
UAsyncAction_PushConfirmScreen::UAsyncAction_PushConfirmScreen(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UAsyncAction_PushConfirmScreen);
UAsyncAction_PushConfirmScreen::~UAsyncAction_PushConfirmScreen() {}
// ********** End Class UAsyncAction_PushConfirmScreen *********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_AsyncActions_AsyncAction_PushConfirmScreen_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAsyncAction_PushConfirmScreen, UAsyncAction_PushConfirmScreen::StaticClass, TEXT("UAsyncAction_PushConfirmScreen"), &Z_Registration_Info_UClass_UAsyncAction_PushConfirmScreen, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAsyncAction_PushConfirmScreen), 2289382488U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_AsyncActions_AsyncAction_PushConfirmScreen_h__Script_GameUserInterfaceSystem_2398400467(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_AsyncActions_AsyncAction_PushConfirmScreen_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_AsyncActions_AsyncAction_PushConfirmScreen_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
