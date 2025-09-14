// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Library/UserInterfaceFunctionLibrary.h"
#include "GameplayTagContainer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeUserInterfaceFunctionLibrary() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UUserInterfaceFunctionLibrary();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UUserInterfaceFunctionLibrary_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetActivatable_NoRegister();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UUserInterfaceFunctionLibrary Function GetSoftWidgetClassByTag ***********
struct Z_Construct_UFunction_UUserInterfaceFunctionLibrary_GetSoftWidgetClassByTag_Statics
{
	struct UserInterfaceFunctionLibrary_eventGetSoftWidgetClassByTag_Parms
	{
		FGameplayTag InWidgetTag;
		TSoftClassPtr<UWidgetActivatable>  ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Game User Interface Function Library" },
		{ "ModuleRelativePath", "Public/Library/UserInterfaceFunctionLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InWidgetTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_InWidgetTag;
	static const UECodeGen_Private::FSoftClassPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UUserInterfaceFunctionLibrary_GetSoftWidgetClassByTag_Statics::NewProp_InWidgetTag = { "InWidgetTag", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UserInterfaceFunctionLibrary_eventGetSoftWidgetClassByTag_Parms, InWidgetTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InWidgetTag_MetaData), NewProp_InWidgetTag_MetaData) }; // 133831994
const UECodeGen_Private::FSoftClassPropertyParams Z_Construct_UFunction_UUserInterfaceFunctionLibrary_GetSoftWidgetClassByTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0014000000000580, UECodeGen_Private::EPropertyGenFlags::SoftClass, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UserInterfaceFunctionLibrary_eventGetSoftWidgetClassByTag_Parms, ReturnValue), Z_Construct_UClass_UWidgetActivatable_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UUserInterfaceFunctionLibrary_GetSoftWidgetClassByTag_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UUserInterfaceFunctionLibrary_GetSoftWidgetClassByTag_Statics::NewProp_InWidgetTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UUserInterfaceFunctionLibrary_GetSoftWidgetClassByTag_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UUserInterfaceFunctionLibrary_GetSoftWidgetClassByTag_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UUserInterfaceFunctionLibrary_GetSoftWidgetClassByTag_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UUserInterfaceFunctionLibrary, nullptr, "GetSoftWidgetClassByTag", Z_Construct_UFunction_UUserInterfaceFunctionLibrary_GetSoftWidgetClassByTag_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UUserInterfaceFunctionLibrary_GetSoftWidgetClassByTag_Statics::PropPointers), sizeof(Z_Construct_UFunction_UUserInterfaceFunctionLibrary_GetSoftWidgetClassByTag_Statics::UserInterfaceFunctionLibrary_eventGetSoftWidgetClassByTag_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UUserInterfaceFunctionLibrary_GetSoftWidgetClassByTag_Statics::Function_MetaDataParams), Z_Construct_UFunction_UUserInterfaceFunctionLibrary_GetSoftWidgetClassByTag_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UUserInterfaceFunctionLibrary_GetSoftWidgetClassByTag_Statics::UserInterfaceFunctionLibrary_eventGetSoftWidgetClassByTag_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UUserInterfaceFunctionLibrary_GetSoftWidgetClassByTag()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UUserInterfaceFunctionLibrary_GetSoftWidgetClassByTag_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UUserInterfaceFunctionLibrary::execGetSoftWidgetClassByTag)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_InWidgetTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TSoftClassPtr<UWidgetActivatable> *)Z_Param__Result=UUserInterfaceFunctionLibrary::GetSoftWidgetClassByTag(Z_Param_InWidgetTag);
	P_NATIVE_END;
}
// ********** End Class UUserInterfaceFunctionLibrary Function GetSoftWidgetClassByTag *************

// ********** Begin Class UUserInterfaceFunctionLibrary ********************************************
void UUserInterfaceFunctionLibrary::StaticRegisterNativesUUserInterfaceFunctionLibrary()
{
	UClass* Class = UUserInterfaceFunctionLibrary::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GetSoftWidgetClassByTag", &UUserInterfaceFunctionLibrary::execGetSoftWidgetClassByTag },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UUserInterfaceFunctionLibrary;
UClass* UUserInterfaceFunctionLibrary::GetPrivateStaticClass()
{
	using TClass = UUserInterfaceFunctionLibrary;
	if (!Z_Registration_Info_UClass_UUserInterfaceFunctionLibrary.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("UserInterfaceFunctionLibrary"),
			Z_Registration_Info_UClass_UUserInterfaceFunctionLibrary.InnerSingleton,
			StaticRegisterNativesUUserInterfaceFunctionLibrary,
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
	return Z_Registration_Info_UClass_UUserInterfaceFunctionLibrary.InnerSingleton;
}
UClass* Z_Construct_UClass_UUserInterfaceFunctionLibrary_NoRegister()
{
	return UUserInterfaceFunctionLibrary::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UUserInterfaceFunctionLibrary_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Library/UserInterfaceFunctionLibrary.h" },
		{ "ModuleRelativePath", "Public/Library/UserInterfaceFunctionLibrary.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UUserInterfaceFunctionLibrary_GetSoftWidgetClassByTag, "GetSoftWidgetClassByTag" }, // 2733601656
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UUserInterfaceFunctionLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UUserInterfaceFunctionLibrary_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UUserInterfaceFunctionLibrary_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UUserInterfaceFunctionLibrary_Statics::ClassParams = {
	&UUserInterfaceFunctionLibrary::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UUserInterfaceFunctionLibrary_Statics::Class_MetaDataParams), Z_Construct_UClass_UUserInterfaceFunctionLibrary_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UUserInterfaceFunctionLibrary()
{
	if (!Z_Registration_Info_UClass_UUserInterfaceFunctionLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UUserInterfaceFunctionLibrary.OuterSingleton, Z_Construct_UClass_UUserInterfaceFunctionLibrary_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UUserInterfaceFunctionLibrary.OuterSingleton;
}
UUserInterfaceFunctionLibrary::UUserInterfaceFunctionLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UUserInterfaceFunctionLibrary);
UUserInterfaceFunctionLibrary::~UUserInterfaceFunctionLibrary() {}
// ********** End Class UUserInterfaceFunctionLibrary **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Library_UserInterfaceFunctionLibrary_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UUserInterfaceFunctionLibrary, UUserInterfaceFunctionLibrary::StaticClass, TEXT("UUserInterfaceFunctionLibrary"), &Z_Registration_Info_UClass_UUserInterfaceFunctionLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UUserInterfaceFunctionLibrary), 398177842U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Library_UserInterfaceFunctionLibrary_h__Script_GameUserInterfaceSystem_3754854693(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Library_UserInterfaceFunctionLibrary_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Library_UserInterfaceFunctionLibrary_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
