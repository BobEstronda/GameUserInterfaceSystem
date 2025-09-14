// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeGameUserInterfaceSystem_init() {}
	GAMEUSERINTERFACESYSTEM_API UFunction* Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature();
	GAMEUSERINTERFACESYSTEM_API UFunction* Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature();
	GAMEUSERINTERFACESYSTEM_API UFunction* Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnPushSoftWidgetDelegate__DelegateSignature();
	GAMEUSERINTERFACESYSTEM_API UFunction* Z_Construct_UDelegateFunction_ULoadingScreenSubsystem_OnLoadingReasonUpdatedDelegate__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_GameUserInterfaceSystem;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem()
	{
		if (!Z_Registration_Info_UPackage__Script_GameUserInterfaceSystem.OuterSingleton)
		{
			static UObject* (*const SingletonFuncArray[])() = {
				(UObject* (*)())Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonChanged__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnButtonClicked__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_GameUserInterfaceSystem_OnPushSoftWidgetDelegate__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_ULoadingScreenSubsystem_OnLoadingReasonUpdatedDelegate__DelegateSignature,
			};
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/GameUserInterfaceSystem",
				SingletonFuncArray,
				UE_ARRAY_COUNT(SingletonFuncArray),
				PKG_CompiledIn | 0x00000000,
				0xBDD4B623,
				0x7C9375B5,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_GameUserInterfaceSystem.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_GameUserInterfaceSystem.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_GameUserInterfaceSystem(Z_Construct_UPackage__Script_GameUserInterfaceSystem, TEXT("/Script/GameUserInterfaceSystem"), Z_Registration_Info_UPackage__Script_GameUserInterfaceSystem, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0xBDD4B623, 0x7C9375B5));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
