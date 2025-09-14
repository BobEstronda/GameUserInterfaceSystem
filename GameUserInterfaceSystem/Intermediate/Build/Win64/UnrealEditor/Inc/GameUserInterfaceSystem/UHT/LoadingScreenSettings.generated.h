// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Settings/LoadingScreenSettings.h"

#ifdef GAMEUSERINTERFACESYSTEM_LoadingScreenSettings_generated_h
#error "LoadingScreenSettings.generated.h already included, missing '#pragma once' in LoadingScreenSettings.h"
#endif
#define GAMEUSERINTERFACESYSTEM_LoadingScreenSettings_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ULoadingScreenSettings ***************************************************
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_ULoadingScreenSettings_NoRegister();

#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_LoadingScreenSettings_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULoadingScreenSettings(); \
	friend struct Z_Construct_UClass_ULoadingScreenSettings_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_ULoadingScreenSettings_NoRegister(); \
public: \
	DECLARE_CLASS2(ULoadingScreenSettings, UDeveloperSettings, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/GameUserInterfaceSystem"), Z_Construct_UClass_ULoadingScreenSettings_NoRegister) \
	DECLARE_SERIALIZER(ULoadingScreenSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_LoadingScreenSettings_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ULoadingScreenSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULoadingScreenSettings(ULoadingScreenSettings&&) = delete; \
	ULoadingScreenSettings(const ULoadingScreenSettings&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULoadingScreenSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULoadingScreenSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULoadingScreenSettings) \
	NO_API virtual ~ULoadingScreenSettings();


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_LoadingScreenSettings_h_12_PROLOG
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_LoadingScreenSettings_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_LoadingScreenSettings_h_15_INCLASS_NO_PURE_DECLS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_LoadingScreenSettings_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULoadingScreenSettings;

// ********** End Class ULoadingScreenSettings *****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_LoadingScreenSettings_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
