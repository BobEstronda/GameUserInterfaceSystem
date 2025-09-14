// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Settings/UserInterfaceDeveloperSettings.h"
#include "GameplayTagContainer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeUserInterfaceDeveloperSettings() {}

// ********** Begin Cross Module References ********************************************************
DEVELOPERSETTINGS_API UClass* Z_Construct_UClass_UDeveloperSettings();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UUserInterfaceDeveloperSettings();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UUserInterfaceDeveloperSettings_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetActivatable_NoRegister();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UUserInterfaceDeveloperSettings ******************************************
void UUserInterfaceDeveloperSettings::StaticRegisterNativesUUserInterfaceDeveloperSettings()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UUserInterfaceDeveloperSettings;
UClass* UUserInterfaceDeveloperSettings::GetPrivateStaticClass()
{
	using TClass = UUserInterfaceDeveloperSettings;
	if (!Z_Registration_Info_UClass_UUserInterfaceDeveloperSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("UserInterfaceDeveloperSettings"),
			Z_Registration_Info_UClass_UUserInterfaceDeveloperSettings.InnerSingleton,
			StaticRegisterNativesUUserInterfaceDeveloperSettings,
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
	return Z_Registration_Info_UClass_UUserInterfaceDeveloperSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_UUserInterfaceDeveloperSettings_NoRegister()
{
	return UUserInterfaceDeveloperSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UUserInterfaceDeveloperSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "DisplayName", "Game User Interface Settings" },
		{ "IncludePath", "Settings/UserInterfaceDeveloperSettings.h" },
		{ "ModuleRelativePath", "Public/Settings/UserInterfaceDeveloperSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WidgetMap_MetaData[] = {
		{ "Category", "Widget Reference" },
		{ "ForceInlineRow", "" },
		{ "ModuleRelativePath", "Public/Settings/UserInterfaceDeveloperSettings.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FSoftClassPropertyParams NewProp_WidgetMap_ValueProp;
	static const UECodeGen_Private::FStructPropertyParams NewProp_WidgetMap_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_WidgetMap;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UUserInterfaceDeveloperSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FSoftClassPropertyParams Z_Construct_UClass_UUserInterfaceDeveloperSettings_Statics::NewProp_WidgetMap_ValueProp = { "WidgetMap", nullptr, (EPropertyFlags)0x0004000000004001, UECodeGen_Private::EPropertyGenFlags::SoftClass, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UClass_UWidgetActivatable_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UUserInterfaceDeveloperSettings_Statics::NewProp_WidgetMap_Key_KeyProp = { "WidgetMap_Key", nullptr, (EPropertyFlags)0x0000000000004001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 133831994
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UUserInterfaceDeveloperSettings_Statics::NewProp_WidgetMap = { "WidgetMap", nullptr, (EPropertyFlags)0x0014000000004001, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UUserInterfaceDeveloperSettings, WidgetMap), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WidgetMap_MetaData), NewProp_WidgetMap_MetaData) }; // 133831994
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UUserInterfaceDeveloperSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UUserInterfaceDeveloperSettings_Statics::NewProp_WidgetMap_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UUserInterfaceDeveloperSettings_Statics::NewProp_WidgetMap_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UUserInterfaceDeveloperSettings_Statics::NewProp_WidgetMap,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UUserInterfaceDeveloperSettings_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UUserInterfaceDeveloperSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UDeveloperSettings,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UUserInterfaceDeveloperSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UUserInterfaceDeveloperSettings_Statics::ClassParams = {
	&UUserInterfaceDeveloperSettings::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UUserInterfaceDeveloperSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UUserInterfaceDeveloperSettings_Statics::PropPointers),
	0,
	0x001000A6u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UUserInterfaceDeveloperSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UUserInterfaceDeveloperSettings_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UUserInterfaceDeveloperSettings()
{
	if (!Z_Registration_Info_UClass_UUserInterfaceDeveloperSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UUserInterfaceDeveloperSettings.OuterSingleton, Z_Construct_UClass_UUserInterfaceDeveloperSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UUserInterfaceDeveloperSettings.OuterSingleton;
}
UUserInterfaceDeveloperSettings::UUserInterfaceDeveloperSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UUserInterfaceDeveloperSettings);
UUserInterfaceDeveloperSettings::~UUserInterfaceDeveloperSettings() {}
// ********** End Class UUserInterfaceDeveloperSettings ********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_UserInterfaceDeveloperSettings_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UUserInterfaceDeveloperSettings, UUserInterfaceDeveloperSettings::StaticClass, TEXT("UUserInterfaceDeveloperSettings"), &Z_Registration_Info_UClass_UUserInterfaceDeveloperSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UUserInterfaceDeveloperSettings), 2563481471U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_UserInterfaceDeveloperSettings_h__Script_GameUserInterfaceSystem_1481269272(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_UserInterfaceDeveloperSettings_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_UserInterfaceDeveloperSettings_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
