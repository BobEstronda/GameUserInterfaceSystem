// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/Options/Data/ListData.h"
#include "Types/GameUserInterfaceTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeListData() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListData();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListData_NoRegister();
GAMEUSERINTERFACESYSTEM_API UScriptStruct* Z_Construct_UScriptStruct_FOptionsDataEditConditionDescriptor();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UListData ****************************************************************
void UListData::StaticRegisterNativesUListData()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UListData;
UClass* UListData::GetPrivateStaticClass()
{
	using TClass = UListData;
	if (!Z_Registration_Info_UClass_UListData.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("ListData"),
			Z_Registration_Info_UClass_UListData.InnerSingleton,
			StaticRegisterNativesUListData,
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
	return Z_Registration_Info_UClass_UListData.InnerSingleton;
}
UClass* Z_Construct_UClass_UListData_NoRegister()
{
	return UListData::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UListData_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Widgets/Options/Data/ListData.h" },
		{ "ModuleRelativePath", "Public/Widgets/Options/Data/ListData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ParentData_MetaData[] = {
		{ "ModuleRelativePath", "Public/Widgets/Options/Data/ListData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EditConditionDescArray_MetaData[] = {
		{ "ModuleRelativePath", "Public/Widgets/Options/Data/ListData.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ParentData;
	static const UECodeGen_Private::FStructPropertyParams NewProp_EditConditionDescArray_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_EditConditionDescArray;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UListData>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UListData_Statics::NewProp_ParentData = { "ParentData", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UListData, ParentData), Z_Construct_UClass_UListData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ParentData_MetaData), NewProp_ParentData_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UListData_Statics::NewProp_EditConditionDescArray_Inner = { "EditConditionDescArray", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FOptionsDataEditConditionDescriptor, METADATA_PARAMS(0, nullptr) }; // 3984301582
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UListData_Statics::NewProp_EditConditionDescArray = { "EditConditionDescArray", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UListData, EditConditionDescArray), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EditConditionDescArray_MetaData), NewProp_EditConditionDescArray_MetaData) }; // 3984301582
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UListData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UListData_Statics::NewProp_ParentData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UListData_Statics::NewProp_EditConditionDescArray_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UListData_Statics::NewProp_EditConditionDescArray,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UListData_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UListData_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UListData_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UListData_Statics::ClassParams = {
	&UListData::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UListData_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UListData_Statics::PropPointers),
	0,
	0x001000A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UListData_Statics::Class_MetaDataParams), Z_Construct_UClass_UListData_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UListData()
{
	if (!Z_Registration_Info_UClass_UListData.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UListData.OuterSingleton, Z_Construct_UClass_UListData_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UListData.OuterSingleton;
}
UListData::UListData(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UListData);
UListData::~UListData() {}
// ********** End Class UListData ******************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListData_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UListData, UListData::StaticClass, TEXT("UListData"), &Z_Registration_Info_UClass_UListData, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UListData), 3301061461U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListData_h__Script_GameUserInterfaceSystem_1212774980(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListData_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListData_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
