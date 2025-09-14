// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/Options/Data/ListDataScalar.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeListDataScalar() {}

// ********** Begin Cross Module References ********************************************************
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataScalar();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataScalar_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataValue();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UListDataScalar **********************************************************
void UListDataScalar::StaticRegisterNativesUListDataScalar()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UListDataScalar;
UClass* UListDataScalar::GetPrivateStaticClass()
{
	using TClass = UListDataScalar;
	if (!Z_Registration_Info_UClass_UListDataScalar.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("ListDataScalar"),
			Z_Registration_Info_UClass_UListDataScalar.InnerSingleton,
			StaticRegisterNativesUListDataScalar,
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
	return Z_Registration_Info_UClass_UListDataScalar.InnerSingleton;
}
UClass* Z_Construct_UClass_UListDataScalar_NoRegister()
{
	return UListDataScalar::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UListDataScalar_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Widgets/Options/Data/ListDataScalar.h" },
		{ "ModuleRelativePath", "Public/Widgets/Options/Data/ListDataScalar.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UListDataScalar>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UListDataScalar_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UListDataValue,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UListDataScalar_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UListDataScalar_Statics::ClassParams = {
	&UListDataScalar::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UListDataScalar_Statics::Class_MetaDataParams), Z_Construct_UClass_UListDataScalar_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UListDataScalar()
{
	if (!Z_Registration_Info_UClass_UListDataScalar.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UListDataScalar.OuterSingleton, Z_Construct_UClass_UListDataScalar_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UListDataScalar.OuterSingleton;
}
UListDataScalar::UListDataScalar(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UListDataScalar);
UListDataScalar::~UListDataScalar() {}
// ********** End Class UListDataScalar ************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataScalar_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UListDataScalar, UListDataScalar::StaticClass, TEXT("UListDataScalar"), &Z_Registration_Info_UClass_UListDataScalar, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UListDataScalar), 3759815169U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataScalar_h__Script_GameUserInterfaceSystem_3642119116(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataScalar_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataScalar_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
