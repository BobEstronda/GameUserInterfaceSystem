// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/Options/Data/ListDataCollection.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeListDataCollection() {}

// ********** Begin Cross Module References ********************************************************
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListData();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListData_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataCollection();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataCollection_NoRegister();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UListDataCollection ******************************************************
void UListDataCollection::StaticRegisterNativesUListDataCollection()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UListDataCollection;
UClass* UListDataCollection::GetPrivateStaticClass()
{
	using TClass = UListDataCollection;
	if (!Z_Registration_Info_UClass_UListDataCollection.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("ListDataCollection"),
			Z_Registration_Info_UClass_UListDataCollection.InnerSingleton,
			StaticRegisterNativesUListDataCollection,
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
	return Z_Registration_Info_UClass_UListDataCollection.InnerSingleton;
}
UClass* Z_Construct_UClass_UListDataCollection_NoRegister()
{
	return UListDataCollection::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UListDataCollection_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Widgets/Options/Data/ListDataCollection.h" },
		{ "ModuleRelativePath", "Public/Widgets/Options/Data/ListDataCollection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChildListDataArray_MetaData[] = {
		{ "ModuleRelativePath", "Public/Widgets/Options/Data/ListDataCollection.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ChildListDataArray_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ChildListDataArray;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UListDataCollection>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UListDataCollection_Statics::NewProp_ChildListDataArray_Inner = { "ChildListDataArray", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UListData_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UListDataCollection_Statics::NewProp_ChildListDataArray = { "ChildListDataArray", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UListDataCollection, ChildListDataArray), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChildListDataArray_MetaData), NewProp_ChildListDataArray_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UListDataCollection_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UListDataCollection_Statics::NewProp_ChildListDataArray_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UListDataCollection_Statics::NewProp_ChildListDataArray,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UListDataCollection_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UListDataCollection_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UListData,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UListDataCollection_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UListDataCollection_Statics::ClassParams = {
	&UListDataCollection::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UListDataCollection_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UListDataCollection_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UListDataCollection_Statics::Class_MetaDataParams), Z_Construct_UClass_UListDataCollection_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UListDataCollection()
{
	if (!Z_Registration_Info_UClass_UListDataCollection.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UListDataCollection.OuterSingleton, Z_Construct_UClass_UListDataCollection_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UListDataCollection.OuterSingleton;
}
UListDataCollection::UListDataCollection(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UListDataCollection);
UListDataCollection::~UListDataCollection() {}
// ********** End Class UListDataCollection ********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataCollection_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UListDataCollection, UListDataCollection::StaticClass, TEXT("UListDataCollection"), &Z_Registration_Info_UClass_UListDataCollection, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UListDataCollection), 3606749950U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataCollection_h__Script_GameUserInterfaceSystem_3420180002(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataCollection_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataCollection_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
