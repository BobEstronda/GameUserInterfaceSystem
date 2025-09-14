// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/Options/Data/ListDataStringResolution.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeListDataStringResolution() {}

// ********** Begin Cross Module References ********************************************************
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataString();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataStringResolution();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataStringResolution_NoRegister();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UListDataStringResolution ************************************************
void UListDataStringResolution::StaticRegisterNativesUListDataStringResolution()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UListDataStringResolution;
UClass* UListDataStringResolution::GetPrivateStaticClass()
{
	using TClass = UListDataStringResolution;
	if (!Z_Registration_Info_UClass_UListDataStringResolution.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("ListDataStringResolution"),
			Z_Registration_Info_UClass_UListDataStringResolution.InnerSingleton,
			StaticRegisterNativesUListDataStringResolution,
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
	return Z_Registration_Info_UClass_UListDataStringResolution.InnerSingleton;
}
UClass* Z_Construct_UClass_UListDataStringResolution_NoRegister()
{
	return UListDataStringResolution::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UListDataStringResolution_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Widgets/Options/Data/ListDataStringResolution.h" },
		{ "ModuleRelativePath", "Public/Widgets/Options/Data/ListDataStringResolution.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UListDataStringResolution>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UListDataStringResolution_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UListDataString,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UListDataStringResolution_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UListDataStringResolution_Statics::ClassParams = {
	&UListDataStringResolution::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UListDataStringResolution_Statics::Class_MetaDataParams), Z_Construct_UClass_UListDataStringResolution_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UListDataStringResolution()
{
	if (!Z_Registration_Info_UClass_UListDataStringResolution.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UListDataStringResolution.OuterSingleton, Z_Construct_UClass_UListDataStringResolution_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UListDataStringResolution.OuterSingleton;
}
UListDataStringResolution::UListDataStringResolution(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UListDataStringResolution);
UListDataStringResolution::~UListDataStringResolution() {}
// ********** End Class UListDataStringResolution **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataStringResolution_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UListDataStringResolution, UListDataStringResolution::StaticClass, TEXT("UListDataStringResolution"), &Z_Registration_Info_UClass_UListDataStringResolution, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UListDataStringResolution), 2706817389U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataStringResolution_h__Script_GameUserInterfaceSystem_1680069952(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataStringResolution_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataStringResolution_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
