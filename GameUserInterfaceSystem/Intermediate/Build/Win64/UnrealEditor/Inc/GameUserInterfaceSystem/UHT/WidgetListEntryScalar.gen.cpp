// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/Options/ListEntries/WidgetListEntryScalar.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeWidgetListEntryScalar() {}

// ********** Begin Cross Module References ********************************************************
COMMONUI_API UClass* Z_Construct_UClass_UAnalogSlider_NoRegister();
COMMONUI_API UClass* Z_Construct_UClass_UCommonNumericTextBlock_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataScalar_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetListEntry();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetListEntryScalar();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetListEntryScalar_NoRegister();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UWidgetListEntryScalar Function OnSliderMouseCaptureBegin ****************
struct Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderMouseCaptureBegin_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntryScalar.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderMouseCaptureBegin_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UWidgetListEntryScalar, nullptr, "OnSliderMouseCaptureBegin", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderMouseCaptureBegin_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderMouseCaptureBegin_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderMouseCaptureBegin()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderMouseCaptureBegin_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWidgetListEntryScalar::execOnSliderMouseCaptureBegin)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnSliderMouseCaptureBegin();
	P_NATIVE_END;
}
// ********** End Class UWidgetListEntryScalar Function OnSliderMouseCaptureBegin ******************

// ********** Begin Class UWidgetListEntryScalar Function OnSliderValueChanged *********************
struct Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderValueChanged_Statics
{
	struct WidgetListEntryScalar_eventOnSliderValueChanged_Parms
	{
		float Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntryScalar.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderValueChanged_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WidgetListEntryScalar_eventOnSliderValueChanged_Parms, Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderValueChanged_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderValueChanged_Statics::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderValueChanged_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderValueChanged_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UWidgetListEntryScalar, nullptr, "OnSliderValueChanged", Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderValueChanged_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderValueChanged_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderValueChanged_Statics::WidgetListEntryScalar_eventOnSliderValueChanged_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderValueChanged_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderValueChanged_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderValueChanged_Statics::WidgetListEntryScalar_eventOnSliderValueChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderValueChanged()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderValueChanged_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWidgetListEntryScalar::execOnSliderValueChanged)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnSliderValueChanged(Z_Param_Value);
	P_NATIVE_END;
}
// ********** End Class UWidgetListEntryScalar Function OnSliderValueChanged ***********************

// ********** Begin Class UWidgetListEntryScalar ***************************************************
void UWidgetListEntryScalar::StaticRegisterNativesUWidgetListEntryScalar()
{
	UClass* Class = UWidgetListEntryScalar::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "OnSliderMouseCaptureBegin", &UWidgetListEntryScalar::execOnSliderMouseCaptureBegin },
		{ "OnSliderValueChanged", &UWidgetListEntryScalar::execOnSliderValueChanged },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UWidgetListEntryScalar;
UClass* UWidgetListEntryScalar::GetPrivateStaticClass()
{
	using TClass = UWidgetListEntryScalar;
	if (!Z_Registration_Info_UClass_UWidgetListEntryScalar.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("WidgetListEntryScalar"),
			Z_Registration_Info_UClass_UWidgetListEntryScalar.InnerSingleton,
			StaticRegisterNativesUWidgetListEntryScalar,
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
	return Z_Registration_Info_UClass_UWidgetListEntryScalar.InnerSingleton;
}
UClass* Z_Construct_UClass_UWidgetListEntryScalar_NoRegister()
{
	return UWidgetListEntryScalar::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UWidgetListEntryScalar_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisableNativeTick", "" },
		{ "IncludePath", "Widgets/Options/ListEntries/WidgetListEntryScalar.h" },
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntryScalar.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommonNumeric_SettingValue_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "BindWidget", "" },
		{ "Category", "WidgetListEntryScalar" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//***** Bound Widgets ***** //\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntryScalar.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Bound Widgets *****" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnalogSlider_SettingSlider_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "BindWidget", "" },
		{ "Category", "WidgetListEntryScalar" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntryScalar.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CachedOwningScalarDataObject_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//***** Bound Widgets ***** //\n" },
#endif
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntryScalar.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Bound Widgets *****" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CommonNumeric_SettingValue;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AnalogSlider_SettingSlider;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CachedOwningScalarDataObject;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderMouseCaptureBegin, "OnSliderMouseCaptureBegin" }, // 2810167261
		{ &Z_Construct_UFunction_UWidgetListEntryScalar_OnSliderValueChanged, "OnSliderValueChanged" }, // 1984992902
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWidgetListEntryScalar>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetListEntryScalar_Statics::NewProp_CommonNumeric_SettingValue = { "CommonNumeric_SettingValue", nullptr, (EPropertyFlags)0x004000000008001c, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetListEntryScalar, CommonNumeric_SettingValue), Z_Construct_UClass_UCommonNumericTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommonNumeric_SettingValue_MetaData), NewProp_CommonNumeric_SettingValue_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetListEntryScalar_Statics::NewProp_AnalogSlider_SettingSlider = { "AnalogSlider_SettingSlider", nullptr, (EPropertyFlags)0x004000000008001c, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetListEntryScalar, AnalogSlider_SettingSlider), Z_Construct_UClass_UAnalogSlider_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnalogSlider_SettingSlider_MetaData), NewProp_AnalogSlider_SettingSlider_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetListEntryScalar_Statics::NewProp_CachedOwningScalarDataObject = { "CachedOwningScalarDataObject", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetListEntryScalar, CachedOwningScalarDataObject), Z_Construct_UClass_UListDataScalar_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CachedOwningScalarDataObject_MetaData), NewProp_CachedOwningScalarDataObject_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UWidgetListEntryScalar_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetListEntryScalar_Statics::NewProp_CommonNumeric_SettingValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetListEntryScalar_Statics::NewProp_AnalogSlider_SettingSlider,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetListEntryScalar_Statics::NewProp_CachedOwningScalarDataObject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListEntryScalar_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UWidgetListEntryScalar_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UWidgetListEntry,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListEntryScalar_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UWidgetListEntryScalar_Statics::ClassParams = {
	&UWidgetListEntryScalar::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UWidgetListEntryScalar_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListEntryScalar_Statics::PropPointers),
	0,
	0x00B010A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListEntryScalar_Statics::Class_MetaDataParams), Z_Construct_UClass_UWidgetListEntryScalar_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UWidgetListEntryScalar()
{
	if (!Z_Registration_Info_UClass_UWidgetListEntryScalar.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWidgetListEntryScalar.OuterSingleton, Z_Construct_UClass_UWidgetListEntryScalar_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UWidgetListEntryScalar.OuterSingleton;
}
UWidgetListEntryScalar::UWidgetListEntryScalar(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UWidgetListEntryScalar);
UWidgetListEntryScalar::~UWidgetListEntryScalar() {}
// ********** End Class UWidgetListEntryScalar *****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntryScalar_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWidgetListEntryScalar, UWidgetListEntryScalar::StaticClass, TEXT("UWidgetListEntryScalar"), &Z_Registration_Info_UClass_UWidgetListEntryScalar, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWidgetListEntryScalar), 1491455329U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntryScalar_h__Script_GameUserInterfaceSystem_3178787885(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntryScalar_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntryScalar_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
