// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Subsystem/LoadingScreenSubsystem.h"

#ifdef GAMEUSERINTERFACESYSTEM_LoadingScreenSubsystem_generated_h
#error "LoadingScreenSubsystem.generated.h already included, missing '#pragma once' in LoadingScreenSubsystem.h"
#endif
#define GAMEUSERINTERFACESYSTEM_LoadingScreenSubsystem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Delegate FOnLoadingReasonUpdatedDelegate ***************************************
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_LoadingScreenSubsystem_h_16_DELEGATE \
static void FOnLoadingReasonUpdatedDelegate_DelegateWrapper(const FMulticastScriptDelegate& OnLoadingReasonUpdatedDelegate, const FString& CurrentLoadingReason);


// ********** End Delegate FOnLoadingReasonUpdatedDelegate *****************************************

// ********** Begin Class ULoadingScreenSubsystem **************************************************
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_ULoadingScreenSubsystem_NoRegister();

#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_LoadingScreenSubsystem_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULoadingScreenSubsystem(); \
	friend struct Z_Construct_UClass_ULoadingScreenSubsystem_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_ULoadingScreenSubsystem_NoRegister(); \
public: \
	DECLARE_CLASS2(ULoadingScreenSubsystem, UGameInstanceSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GameUserInterfaceSystem"), Z_Construct_UClass_ULoadingScreenSubsystem_NoRegister) \
	DECLARE_SERIALIZER(ULoadingScreenSubsystem)


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_LoadingScreenSubsystem_h_13_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ULoadingScreenSubsystem(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULoadingScreenSubsystem(ULoadingScreenSubsystem&&) = delete; \
	ULoadingScreenSubsystem(const ULoadingScreenSubsystem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULoadingScreenSubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULoadingScreenSubsystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ULoadingScreenSubsystem) \
	NO_API virtual ~ULoadingScreenSubsystem();


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_LoadingScreenSubsystem_h_10_PROLOG
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_LoadingScreenSubsystem_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_LoadingScreenSubsystem_h_13_INCLASS_NO_PURE_DECLS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_LoadingScreenSubsystem_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULoadingScreenSubsystem;

// ********** End Class ULoadingScreenSubsystem ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_LoadingScreenSubsystem_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
