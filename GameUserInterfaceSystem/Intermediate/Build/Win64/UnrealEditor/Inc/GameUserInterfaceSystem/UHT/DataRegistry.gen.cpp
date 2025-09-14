// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/Options/Data/DataRegistry.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeDataRegistry() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UDataRegistry();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UDataRegistry_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataCollection_NoRegister();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UDataRegistry ************************************************************
void UDataRegistry::StaticRegisterNativesUDataRegistry()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UDataRegistry;
UClass* UDataRegistry::GetPrivateStaticClass()
{
	using TClass = UDataRegistry;
	if (!Z_Registration_Info_UClass_UDataRegistry.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("DataRegistry"),
			Z_Registration_Info_UClass_UDataRegistry.InnerSingleton,
			StaticRegisterNativesUDataRegistry,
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
	return Z_Registration_Info_UClass_UDataRegistry.InnerSingleton;
}
UClass* Z_Construct_UClass_UDataRegistry_NoRegister()
{
	return UDataRegistry::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UDataRegistry_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Widgets/Options/Data/DataRegistry.h" },
		{ "ModuleRelativePath", "Public/Widgets/Options/Data/DataRegistry.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RegisteredOptionsTabCollections_MetaData[] = {
		{ "ModuleRelativePath", "Public/Widgets/Options/Data/DataRegistry.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RegisteredOptionsTabCollections_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RegisteredOptionsTabCollections;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UDataRegistry>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UDataRegistry_Statics::NewProp_RegisteredOptionsTabCollections_Inner = { "RegisteredOptionsTabCollections", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UListDataCollection_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UDataRegistry_Statics::NewProp_RegisteredOptionsTabCollections = { "RegisteredOptionsTabCollections", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UDataRegistry, RegisteredOptionsTabCollections), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RegisteredOptionsTabCollections_MetaData), NewProp_RegisteredOptionsTabCollections_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UDataRegistry_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDataRegistry_Statics::NewProp_RegisteredOptionsTabCollections_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDataRegistry_Statics::NewProp_RegisteredOptionsTabCollections,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDataRegistry_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UDataRegistry_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDataRegistry_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UDataRegistry_Statics::ClassParams = {
	&UDataRegistry::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UDataRegistry_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UDataRegistry_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UDataRegistry_Statics::Class_MetaDataParams), Z_Construct_UClass_UDataRegistry_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UDataRegistry()
{
	if (!Z_Registration_Info_UClass_UDataRegistry.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UDataRegistry.OuterSingleton, Z_Construct_UClass_UDataRegistry_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UDataRegistry.OuterSingleton;
}
UDataRegistry::UDataRegistry(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UDataRegistry);
UDataRegistry::~UDataRegistry() {}
// ********** End Class UDataRegistry **************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_DataRegistry_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UDataRegistry, UDataRegistry::StaticClass, TEXT("UDataRegistry"), &Z_Registration_Info_UClass_UDataRegistry, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UDataRegistry), 1012517168U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_DataRegistry_h__Script_GameUserInterfaceSystem_563556887(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_DataRegistry_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_DataRegistry_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
