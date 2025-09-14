// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Subsystem/UserInterfaceSubsystem.h"
#include "Engine/GameInstance.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeUserInterfaceSubsystem() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UGameInstanceSubsystem();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UUserInterfaceSubsystem();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UUserInterfaceSubsystem_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetButton_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetPrimaryLayout_NoRegister();
GAMEUSERINTERFACESYSTEM_API UFunction* Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Delegate FOnButtonChanged ******************************************************
struct Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature_Statics
{
	struct _Script_GameUserInterfaceSystem_eventOnButtonChanged_Parms
	{
		UWidgetButton* BroadcastingButton;
		FText DescriptionText;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Subsystem/UserInterfaceSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcastingButton_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BroadcastingButton;
	static const UECodeGen_Private::FTextPropertyParams NewProp_DescriptionText;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature_Statics::NewProp_BroadcastingButton = { "BroadcastingButton", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_GameUserInterfaceSystem_eventOnButtonChanged_Parms, BroadcastingButton), Z_Construct_UClass_UWidgetButton_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcastingButton_MetaData), NewProp_BroadcastingButton_MetaData) };
const UECodeGen_Private::FTextPropertyParams Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature_Statics::NewProp_DescriptionText = { "DescriptionText", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_GameUserInterfaceSystem_eventOnButtonChanged_Parms, DescriptionText), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature_Statics::NewProp_BroadcastingButton,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature_Statics::NewProp_DescriptionText,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem, nullptr, "OnButtonChanged__DelegateSignature", Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature_Statics::_Script_GameUserInterfaceSystem_eventOnButtonChanged_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature_Statics::_Script_GameUserInterfaceSystem_eventOnButtonChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnButtonChanged_DelegateWrapper(const FMulticastScriptDelegate& OnButtonChanged, UWidgetButton* BroadcastingButton, const FText& DescriptionText)
{
	struct _Script_GameUserInterfaceSystem_eventOnButtonChanged_Parms
	{
		UWidgetButton* BroadcastingButton;
		FText DescriptionText;
	};
	_Script_GameUserInterfaceSystem_eventOnButtonChanged_Parms Parms;
	Parms.BroadcastingButton=BroadcastingButton;
	Parms.DescriptionText=DescriptionText;
	OnButtonChanged.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnButtonChanged ********************************************************

// ********** Begin Class UUserInterfaceSubsystem Function RegisterCreatedPrimaryLayoutWidget ******
struct Z_Construct_UFunction_UUserInterfaceSubsystem_RegisterCreatedPrimaryLayoutWidget_Statics
{
	struct UserInterfaceSubsystem_eventRegisterCreatedPrimaryLayoutWidget_Parms
	{
		UWidgetPrimaryLayout* InCreatedWidget;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// End USubsystem Interface\n" },
#endif
		{ "ModuleRelativePath", "Public/Subsystem/UserInterfaceSubsystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "End USubsystem Interface" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InCreatedWidget_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InCreatedWidget;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UUserInterfaceSubsystem_RegisterCreatedPrimaryLayoutWidget_Statics::NewProp_InCreatedWidget = { "InCreatedWidget", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UserInterfaceSubsystem_eventRegisterCreatedPrimaryLayoutWidget_Parms, InCreatedWidget), Z_Construct_UClass_UWidgetPrimaryLayout_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InCreatedWidget_MetaData), NewProp_InCreatedWidget_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UUserInterfaceSubsystem_RegisterCreatedPrimaryLayoutWidget_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UUserInterfaceSubsystem_RegisterCreatedPrimaryLayoutWidget_Statics::NewProp_InCreatedWidget,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UUserInterfaceSubsystem_RegisterCreatedPrimaryLayoutWidget_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UUserInterfaceSubsystem_RegisterCreatedPrimaryLayoutWidget_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UUserInterfaceSubsystem, nullptr, "RegisterCreatedPrimaryLayoutWidget", Z_Construct_UFunction_UUserInterfaceSubsystem_RegisterCreatedPrimaryLayoutWidget_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UUserInterfaceSubsystem_RegisterCreatedPrimaryLayoutWidget_Statics::PropPointers), sizeof(Z_Construct_UFunction_UUserInterfaceSubsystem_RegisterCreatedPrimaryLayoutWidget_Statics::UserInterfaceSubsystem_eventRegisterCreatedPrimaryLayoutWidget_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UUserInterfaceSubsystem_RegisterCreatedPrimaryLayoutWidget_Statics::Function_MetaDataParams), Z_Construct_UFunction_UUserInterfaceSubsystem_RegisterCreatedPrimaryLayoutWidget_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UUserInterfaceSubsystem_RegisterCreatedPrimaryLayoutWidget_Statics::UserInterfaceSubsystem_eventRegisterCreatedPrimaryLayoutWidget_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UUserInterfaceSubsystem_RegisterCreatedPrimaryLayoutWidget()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UUserInterfaceSubsystem_RegisterCreatedPrimaryLayoutWidget_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UUserInterfaceSubsystem::execRegisterCreatedPrimaryLayoutWidget)
{
	P_GET_OBJECT(UWidgetPrimaryLayout,Z_Param_InCreatedWidget);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RegisterCreatedPrimaryLayoutWidget(Z_Param_InCreatedWidget);
	P_NATIVE_END;
}
// ********** End Class UUserInterfaceSubsystem Function RegisterCreatedPrimaryLayoutWidget ********

// ********** Begin Class UUserInterfaceSubsystem **************************************************
void UUserInterfaceSubsystem::StaticRegisterNativesUUserInterfaceSubsystem()
{
	UClass* Class = UUserInterfaceSubsystem::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "RegisterCreatedPrimaryLayoutWidget", &UUserInterfaceSubsystem::execRegisterCreatedPrimaryLayoutWidget },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UUserInterfaceSubsystem;
UClass* UUserInterfaceSubsystem::GetPrivateStaticClass()
{
	using TClass = UUserInterfaceSubsystem;
	if (!Z_Registration_Info_UClass_UUserInterfaceSubsystem.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("UserInterfaceSubsystem"),
			Z_Registration_Info_UClass_UUserInterfaceSubsystem.InnerSingleton,
			StaticRegisterNativesUUserInterfaceSubsystem,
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
	return Z_Registration_Info_UClass_UUserInterfaceSubsystem.InnerSingleton;
}
UClass* Z_Construct_UClass_UUserInterfaceSubsystem_NoRegister()
{
	return UUserInterfaceSubsystem::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UUserInterfaceSubsystem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Subsystem/UserInterfaceSubsystem.h" },
		{ "ModuleRelativePath", "Public/Subsystem/UserInterfaceSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CreatedPrimaryLayout_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Subsystem/UserInterfaceSubsystem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnButtonChanged_MetaData[] = {
		{ "ModuleRelativePath", "Public/Subsystem/UserInterfaceSubsystem.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CreatedPrimaryLayout;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnButtonChanged;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UUserInterfaceSubsystem_RegisterCreatedPrimaryLayoutWidget, "RegisterCreatedPrimaryLayoutWidget" }, // 998464177
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UUserInterfaceSubsystem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UUserInterfaceSubsystem_Statics::NewProp_CreatedPrimaryLayout = { "CreatedPrimaryLayout", nullptr, (EPropertyFlags)0x0040000000082008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UUserInterfaceSubsystem, CreatedPrimaryLayout), Z_Construct_UClass_UWidgetPrimaryLayout_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CreatedPrimaryLayout_MetaData), NewProp_CreatedPrimaryLayout_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UUserInterfaceSubsystem_Statics::NewProp_OnButtonChanged = { "OnButtonChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UUserInterfaceSubsystem, OnButtonChanged), Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnButtonChanged_MetaData), NewProp_OnButtonChanged_MetaData) }; // 2025637878
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UUserInterfaceSubsystem_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UUserInterfaceSubsystem_Statics::NewProp_CreatedPrimaryLayout,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UUserInterfaceSubsystem_Statics::NewProp_OnButtonChanged,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UUserInterfaceSubsystem_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UUserInterfaceSubsystem_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameInstanceSubsystem,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UUserInterfaceSubsystem_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UUserInterfaceSubsystem_Statics::ClassParams = {
	&UUserInterfaceSubsystem::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UUserInterfaceSubsystem_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UUserInterfaceSubsystem_Statics::PropPointers),
	0,
	0x009000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UUserInterfaceSubsystem_Statics::Class_MetaDataParams), Z_Construct_UClass_UUserInterfaceSubsystem_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UUserInterfaceSubsystem()
{
	if (!Z_Registration_Info_UClass_UUserInterfaceSubsystem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UUserInterfaceSubsystem.OuterSingleton, Z_Construct_UClass_UUserInterfaceSubsystem_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UUserInterfaceSubsystem.OuterSingleton;
}
UUserInterfaceSubsystem::UUserInterfaceSubsystem() {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UUserInterfaceSubsystem);
UUserInterfaceSubsystem::~UUserInterfaceSubsystem() {}
// ********** End Class UUserInterfaceSubsystem ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_UserInterfaceSubsystem_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UUserInterfaceSubsystem, UUserInterfaceSubsystem::StaticClass, TEXT("UUserInterfaceSubsystem"), &Z_Registration_Info_UClass_UUserInterfaceSubsystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UUserInterfaceSubsystem), 1041705274U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_UserInterfaceSubsystem_h__Script_GameUserInterfaceSystem_2198648501(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_UserInterfaceSubsystem_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_UserInterfaceSubsystem_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
