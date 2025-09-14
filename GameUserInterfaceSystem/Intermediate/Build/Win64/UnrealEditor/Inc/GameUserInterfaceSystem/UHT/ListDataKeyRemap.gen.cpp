// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/Options/Data/ListDataKeyRemap.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeListDataKeyRemap() {}

// ********** Begin Cross Module References ********************************************************
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UEnhancedInputUserSettings_NoRegister();
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UEnhancedPlayerMappableKeyProfile_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListData();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataKeyRemap();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataKeyRemap_NoRegister();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UListDataKeyRemap ********************************************************
void UListDataKeyRemap::StaticRegisterNativesUListDataKeyRemap()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UListDataKeyRemap;
UClass* UListDataKeyRemap::GetPrivateStaticClass()
{
	using TClass = UListDataKeyRemap;
	if (!Z_Registration_Info_UClass_UListDataKeyRemap.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("ListDataKeyRemap"),
			Z_Registration_Info_UClass_UListDataKeyRemap.InnerSingleton,
			StaticRegisterNativesUListDataKeyRemap,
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
	return Z_Registration_Info_UClass_UListDataKeyRemap.InnerSingleton;
}
UClass* Z_Construct_UClass_UListDataKeyRemap_NoRegister()
{
	return UListDataKeyRemap::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UListDataKeyRemap_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Widgets/Options/Data/ListDataKeyRemap.h" },
		{ "ModuleRelativePath", "Public/Widgets/Options/Data/ListDataKeyRemap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CachedOwningInputUserSettings_MetaData[] = {
		{ "ModuleRelativePath", "Public/Widgets/Options/Data/ListDataKeyRemap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CachedOwningKeyProfile_MetaData[] = {
		{ "ModuleRelativePath", "Public/Widgets/Options/Data/ListDataKeyRemap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CachedOwningInputUserSettings;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CachedOwningKeyProfile;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UListDataKeyRemap>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UListDataKeyRemap_Statics::NewProp_CachedOwningInputUserSettings = { "CachedOwningInputUserSettings", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UListDataKeyRemap, CachedOwningInputUserSettings), Z_Construct_UClass_UEnhancedInputUserSettings_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CachedOwningInputUserSettings_MetaData), NewProp_CachedOwningInputUserSettings_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UListDataKeyRemap_Statics::NewProp_CachedOwningKeyProfile = { "CachedOwningKeyProfile", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UListDataKeyRemap, CachedOwningKeyProfile), Z_Construct_UClass_UEnhancedPlayerMappableKeyProfile_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CachedOwningKeyProfile_MetaData), NewProp_CachedOwningKeyProfile_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UListDataKeyRemap_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UListDataKeyRemap_Statics::NewProp_CachedOwningInputUserSettings,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UListDataKeyRemap_Statics::NewProp_CachedOwningKeyProfile,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UListDataKeyRemap_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UListDataKeyRemap_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UListData,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UListDataKeyRemap_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UListDataKeyRemap_Statics::ClassParams = {
	&UListDataKeyRemap::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UListDataKeyRemap_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UListDataKeyRemap_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UListDataKeyRemap_Statics::Class_MetaDataParams), Z_Construct_UClass_UListDataKeyRemap_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UListDataKeyRemap()
{
	if (!Z_Registration_Info_UClass_UListDataKeyRemap.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UListDataKeyRemap.OuterSingleton, Z_Construct_UClass_UListDataKeyRemap_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UListDataKeyRemap.OuterSingleton;
}
UListDataKeyRemap::UListDataKeyRemap(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UListDataKeyRemap);
UListDataKeyRemap::~UListDataKeyRemap() {}
// ********** End Class UListDataKeyRemap **********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataKeyRemap_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UListDataKeyRemap, UListDataKeyRemap::StaticClass, TEXT("UListDataKeyRemap"), &Z_Registration_Info_UClass_UListDataKeyRemap, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UListDataKeyRemap), 1930342783U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataKeyRemap_h__Script_GameUserInterfaceSystem_2780505131(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataKeyRemap_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataKeyRemap_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
