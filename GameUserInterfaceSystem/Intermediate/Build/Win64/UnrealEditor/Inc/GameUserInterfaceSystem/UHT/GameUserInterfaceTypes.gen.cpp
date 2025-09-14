// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Types/GameUserInterfaceTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeGameUserInterfaceTypes() {}

// ********** Begin Cross Module References ********************************************************
GAMEUSERINTERFACESYSTEM_API UEnum* Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenButtonType();
GAMEUSERINTERFACESYSTEM_API UEnum* Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenType();
GAMEUSERINTERFACESYSTEM_API UEnum* Z_Construct_UEnum_GameUserInterfaceSystem_EOptionsListDataModifyReason();
GAMEUSERINTERFACESYSTEM_API UScriptStruct* Z_Construct_UScriptStruct_FOptionsDataEditConditionDescriptor();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EConfirmScreenType ********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EConfirmScreenType;
static UEnum* EConfirmScreenType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EConfirmScreenType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EConfirmScreenType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenType, (UObject*)Z_Construct_UPackage__Script_GameUserInterfaceSystem(), TEXT("EConfirmScreenType"));
	}
	return Z_Registration_Info_UEnum_EConfirmScreenType.OuterSingleton;
}
template<> GAMEUSERINTERFACESYSTEM_API UEnum* StaticEnum<EConfirmScreenType>()
{
	return EConfirmScreenType_StaticEnum();
}
struct Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/Types/GameUserInterfaceTypes.h" },
		{ "Ok.Name", "EConfirmScreenType::Ok" },
		{ "OKCancel.Name", "EConfirmScreenType::OKCancel" },
		{ "Unknown.Hidden", "" },
		{ "Unknown.Name", "EConfirmScreenType::Unknown" },
		{ "YesNo.Name", "EConfirmScreenType::YesNo" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EConfirmScreenType::Ok", (int64)EConfirmScreenType::Ok },
		{ "EConfirmScreenType::YesNo", (int64)EConfirmScreenType::YesNo },
		{ "EConfirmScreenType::OKCancel", (int64)EConfirmScreenType::OKCancel },
		{ "EConfirmScreenType::Unknown", (int64)EConfirmScreenType::Unknown },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
	nullptr,
	"EConfirmScreenType",
	"EConfirmScreenType",
	Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenType()
{
	if (!Z_Registration_Info_UEnum_EConfirmScreenType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EConfirmScreenType.InnerSingleton, Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EConfirmScreenType.InnerSingleton;
}
// ********** End Enum EConfirmScreenType **********************************************************

// ********** Begin Enum EConfirmScreenButtonType **************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EConfirmScreenButtonType;
static UEnum* EConfirmScreenButtonType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EConfirmScreenButtonType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EConfirmScreenButtonType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenButtonType, (UObject*)Z_Construct_UPackage__Script_GameUserInterfaceSystem(), TEXT("EConfirmScreenButtonType"));
	}
	return Z_Registration_Info_UEnum_EConfirmScreenButtonType.OuterSingleton;
}
template<> GAMEUSERINTERFACESYSTEM_API UEnum* StaticEnum<EConfirmScreenButtonType>()
{
	return EConfirmScreenButtonType_StaticEnum();
}
struct Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenButtonType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Cancelled.Name", "EConfirmScreenButtonType::Cancelled" },
		{ "Closed.Name", "EConfirmScreenButtonType::Closed" },
		{ "Confirmed.Name", "EConfirmScreenButtonType::Confirmed" },
		{ "ModuleRelativePath", "Public/Types/GameUserInterfaceTypes.h" },
		{ "Unknown.Hidden", "" },
		{ "Unknown.Name", "EConfirmScreenButtonType::Unknown" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EConfirmScreenButtonType::Confirmed", (int64)EConfirmScreenButtonType::Confirmed },
		{ "EConfirmScreenButtonType::Cancelled", (int64)EConfirmScreenButtonType::Cancelled },
		{ "EConfirmScreenButtonType::Closed", (int64)EConfirmScreenButtonType::Closed },
		{ "EConfirmScreenButtonType::Unknown", (int64)EConfirmScreenButtonType::Unknown },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenButtonType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
	nullptr,
	"EConfirmScreenButtonType",
	"EConfirmScreenButtonType",
	Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenButtonType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenButtonType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenButtonType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenButtonType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenButtonType()
{
	if (!Z_Registration_Info_UEnum_EConfirmScreenButtonType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EConfirmScreenButtonType.InnerSingleton, Z_Construct_UEnum_GameUserInterfaceSystem_EConfirmScreenButtonType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EConfirmScreenButtonType.InnerSingleton;
}
// ********** End Enum EConfirmScreenButtonType ****************************************************

// ********** Begin Enum EOptionsListDataModifyReason **********************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EOptionsListDataModifyReason;
static UEnum* EOptionsListDataModifyReason_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EOptionsListDataModifyReason.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EOptionsListDataModifyReason.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_GameUserInterfaceSystem_EOptionsListDataModifyReason, (UObject*)Z_Construct_UPackage__Script_GameUserInterfaceSystem(), TEXT("EOptionsListDataModifyReason"));
	}
	return Z_Registration_Info_UEnum_EOptionsListDataModifyReason.OuterSingleton;
}
template<> GAMEUSERINTERFACESYSTEM_API UEnum* StaticEnum<EOptionsListDataModifyReason>()
{
	return EOptionsListDataModifyReason_StaticEnum();
}
struct Z_Construct_UEnum_GameUserInterfaceSystem_EOptionsListDataModifyReason_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DependencyModified.Name", "EOptionsListDataModifyReason::DependencyModified" },
		{ "DirectlyModified.Name", "EOptionsListDataModifyReason::DirectlyModified" },
		{ "ModuleRelativePath", "Public/Types/GameUserInterfaceTypes.h" },
		{ "ResetToDefault.Name", "EOptionsListDataModifyReason::ResetToDefault" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EOptionsListDataModifyReason::DirectlyModified", (int64)EOptionsListDataModifyReason::DirectlyModified },
		{ "EOptionsListDataModifyReason::DependencyModified", (int64)EOptionsListDataModifyReason::DependencyModified },
		{ "EOptionsListDataModifyReason::ResetToDefault", (int64)EOptionsListDataModifyReason::ResetToDefault },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_GameUserInterfaceSystem_EOptionsListDataModifyReason_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
	nullptr,
	"EOptionsListDataModifyReason",
	"EOptionsListDataModifyReason",
	Z_Construct_UEnum_GameUserInterfaceSystem_EOptionsListDataModifyReason_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_GameUserInterfaceSystem_EOptionsListDataModifyReason_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_GameUserInterfaceSystem_EOptionsListDataModifyReason_Statics::Enum_MetaDataParams), Z_Construct_UEnum_GameUserInterfaceSystem_EOptionsListDataModifyReason_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_GameUserInterfaceSystem_EOptionsListDataModifyReason()
{
	if (!Z_Registration_Info_UEnum_EOptionsListDataModifyReason.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EOptionsListDataModifyReason.InnerSingleton, Z_Construct_UEnum_GameUserInterfaceSystem_EOptionsListDataModifyReason_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EOptionsListDataModifyReason.InnerSingleton;
}
// ********** End Enum EOptionsListDataModifyReason ************************************************

// ********** Begin ScriptStruct FOptionsDataEditConditionDescriptor *******************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FOptionsDataEditConditionDescriptor;
class UScriptStruct* FOptionsDataEditConditionDescriptor::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FOptionsDataEditConditionDescriptor.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FOptionsDataEditConditionDescriptor.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FOptionsDataEditConditionDescriptor, (UObject*)Z_Construct_UPackage__Script_GameUserInterfaceSystem(), TEXT("OptionsDataEditConditionDescriptor"));
	}
	return Z_Registration_Info_UScriptStruct_FOptionsDataEditConditionDescriptor.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FOptionsDataEditConditionDescriptor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Types/GameUserInterfaceTypes.h" },
	};
#endif // WITH_METADATA
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FOptionsDataEditConditionDescriptor>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FOptionsDataEditConditionDescriptor_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
	nullptr,
	&NewStructOps,
	"OptionsDataEditConditionDescriptor",
	nullptr,
	0,
	sizeof(FOptionsDataEditConditionDescriptor),
	alignof(FOptionsDataEditConditionDescriptor),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOptionsDataEditConditionDescriptor_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FOptionsDataEditConditionDescriptor_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FOptionsDataEditConditionDescriptor()
{
	if (!Z_Registration_Info_UScriptStruct_FOptionsDataEditConditionDescriptor.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FOptionsDataEditConditionDescriptor.InnerSingleton, Z_Construct_UScriptStruct_FOptionsDataEditConditionDescriptor_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FOptionsDataEditConditionDescriptor.InnerSingleton;
}
// ********** End ScriptStruct FOptionsDataEditConditionDescriptor *********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Types_GameUserInterfaceTypes_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EConfirmScreenType_StaticEnum, TEXT("EConfirmScreenType"), &Z_Registration_Info_UEnum_EConfirmScreenType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 421677170U) },
		{ EConfirmScreenButtonType_StaticEnum, TEXT("EConfirmScreenButtonType"), &Z_Registration_Info_UEnum_EConfirmScreenButtonType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2893090526U) },
		{ EOptionsListDataModifyReason_StaticEnum, TEXT("EOptionsListDataModifyReason"), &Z_Registration_Info_UEnum_EOptionsListDataModifyReason, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 720549824U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FOptionsDataEditConditionDescriptor::StaticStruct, Z_Construct_UScriptStruct_FOptionsDataEditConditionDescriptor_Statics::NewStructOps, TEXT("OptionsDataEditConditionDescriptor"), &Z_Registration_Info_UScriptStruct_FOptionsDataEditConditionDescriptor, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FOptionsDataEditConditionDescriptor), 3984301582U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Types_GameUserInterfaceTypes_h__Script_GameUserInterfaceSystem_178710601(TEXT("/Script/GameUserInterfaceSystem"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Types_GameUserInterfaceTypes_h__Script_GameUserInterfaceSystem_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Types_GameUserInterfaceTypes_h__Script_GameUserInterfaceSystem_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Types_GameUserInterfaceTypes_h__Script_GameUserInterfaceSystem_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Types_GameUserInterfaceTypes_h__Script_GameUserInterfaceSystem_Statics::EnumInfo));
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
