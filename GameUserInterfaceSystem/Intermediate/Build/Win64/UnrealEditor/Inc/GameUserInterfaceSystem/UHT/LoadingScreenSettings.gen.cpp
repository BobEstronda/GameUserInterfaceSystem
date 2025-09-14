// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Settings/LoadingScreenSettings.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeLoadingScreenSettings() {}

// ********** Begin Cross Module References ********************************************************
DEVELOPERSETTINGS_API UClass* Z_Construct_UClass_UDeveloperSettings();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_ULoadingScreenSettings();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_ULoadingScreenSettings_NoRegister();
UMG_API UClass* Z_Construct_UClass_UUserWidget_NoRegister();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ULoadingScreenSettings ***************************************************
void ULoadingScreenSettings::StaticRegisterNativesULoadingScreenSettings()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ULoadingScreenSettings;
UClass* ULoadingScreenSettings::GetPrivateStaticClass()
{
	using TClass = ULoadingScreenSettings;
	if (!Z_Registration_Info_UClass_ULoadingScreenSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("LoadingScreenSettings"),
			Z_Registration_Info_UClass_ULoadingScreenSettings.InnerSingleton,
			StaticRegisterNativesULoadingScreenSettings,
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
	return Z_Registration_Info_UClass_ULoadingScreenSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_ULoadingScreenSettings_NoRegister()
{
	return ULoadingScreenSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ULoadingScreenSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Settings/LoadingScreenSettings.h" },
		{ "ModuleRelativePath", "Public/Settings/LoadingScreenSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SoftLoadingScreenWidgetClass_MetaData[] = {
		{ "Category", "Loading Screen Settings" },
		{ "ModuleRelativePath", "Public/Settings/LoadingScreenSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HoldLoadingScreenExtraSeconds_MetaData[] = {
		{ "Category", "Loading Screen Settings" },
		{ "ModuleRelativePath", "Public/Settings/LoadingScreenSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShouldShowLoadingScreenInEditor_MetaData[] = {
		{ "Category", "Loading Screen Settings" },
		{ "ModuleRelativePath", "Public/Settings/LoadingScreenSettings.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FSoftClassPropertyParams NewProp_SoftLoadingScreenWidgetClass;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HoldLoadingScreenExtraSeconds;
	static void NewProp_bShouldShowLoadingScreenInEditor_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShouldShowLoadingScreenInEditor;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ULoadingScreenSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FSoftClassPropertyParams Z_Construct_UClass_ULoadingScreenSettings_Statics::NewProp_SoftLoadingScreenWidgetClass = { "SoftLoadingScreenWidgetClass", nullptr, (EPropertyFlags)0x0014000000004001, UECodeGen_Private::EPropertyGenFlags::SoftClass, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ULoadingScreenSettings, SoftLoadingScreenWidgetClass), Z_Construct_UClass_UUserWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SoftLoadingScreenWidgetClass_MetaData), NewProp_SoftLoadingScreenWidgetClass_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ULoadingScreenSettings_Statics::NewProp_HoldLoadingScreenExtraSeconds = { "HoldLoadingScreenExtraSeconds", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ULoadingScreenSettings, HoldLoadingScreenExtraSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HoldLoadingScreenExtraSeconds_MetaData), NewProp_HoldLoadingScreenExtraSeconds_MetaData) };
void Z_Construct_UClass_ULoadingScreenSettings_Statics::NewProp_bShouldShowLoadingScreenInEditor_SetBit(void* Obj)
{
	((ULoadingScreenSettings*)Obj)->bShouldShowLoadingScreenInEditor = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ULoadingScreenSettings_Statics::NewProp_bShouldShowLoadingScreenInEditor = { "bShouldShowLoadingScreenInEditor", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ULoadingScreenSettings), &Z_Construct_UClass_ULoadingScreenSettings_Statics::NewProp_bShouldShowLoadingScreenInEditor_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShouldShowLoadingScreenInEditor_MetaData), NewProp_bShouldShowLoadingScreenInEditor_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ULoadingScreenSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULoadingScreenSettings_Statics::NewProp_SoftLoadingScreenWidgetClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULoadingScreenSettings_Statics::NewProp_HoldLoadingScreenExtraSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULoadingScreenSettings_Statics::NewProp_bShouldShowLoadingScreenInEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULoadingScreenSettings_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ULoadingScreenSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UDeveloperSettings,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULoadingScreenSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ULoadingScreenSettings_Statics::ClassParams = {
	&ULoadingScreenSettings::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ULoadingScreenSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ULoadingScreenSettings_Statics::PropPointers),
	0,
	0x001000A6u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ULoadingScreenSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_ULoadingScreenSettings_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ULoadingScreenSettings()
{
	if (!Z_Registration_Info_UClass_ULoadingScreenSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULoadingScreenSettings.OuterSingleton, Z_Construct_UClass_ULoadingScreenSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ULoadingScreenSettings.OuterSingleton;
}
ULoadingScreenSettings::ULoadingScreenSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(ULoadingScreenSettings);
ULoadingScreenSettings::~ULoadingScreenSettings() {}
// ********** End Class ULoadingScreenSettings *****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_LoadingScreenSettings_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ULoadingScreenSettings, ULoadingScreenSettings::StaticClass, TEXT("ULoadingScreenSettings"), &Z_Registration_Info_UClass_ULoadingScreenSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULoadingScreenSettings), 3169852976U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_LoadingScreenSettings_h__Script_GameUserInterfaceSystem_1544200353(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_LoadingScreenSettings_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_LoadingScreenSettings_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
