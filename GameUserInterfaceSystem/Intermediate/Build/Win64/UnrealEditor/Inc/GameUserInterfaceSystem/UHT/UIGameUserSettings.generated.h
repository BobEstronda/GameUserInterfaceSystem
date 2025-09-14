// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Settings/UIGameUserSettings.h"

#ifdef GAMEUSERINTERFACESYSTEM_UIGameUserSettings_generated_h
#error "UIGameUserSettings.generated.h already included, missing '#pragma once' in UIGameUserSettings.h"
#endif
#define GAMEUSERINTERFACESYSTEM_UIGameUserSettings_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UUIGameUserSettings ******************************************************
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_UIGameUserSettings_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSetCurrentDisplayGamma); \
	DECLARE_FUNCTION(execGetCurrentDisplayGamma); \
	DECLARE_FUNCTION(execSetUseHDRAudioMode); \
	DECLARE_FUNCTION(execGetUseHDRAudioMode); \
	DECLARE_FUNCTION(execSetAllowBackgroundAudio); \
	DECLARE_FUNCTION(execGetAllowBackgroundAudio); \
	DECLARE_FUNCTION(execSetSoundFXVolume); \
	DECLARE_FUNCTION(execGetSoundFXVolume); \
	DECLARE_FUNCTION(execSetMusicVolume); \
	DECLARE_FUNCTION(execGetMusicVolume); \
	DECLARE_FUNCTION(execSetOverallVolume); \
	DECLARE_FUNCTION(execGetOverallVolume); \
	DECLARE_FUNCTION(execSetCurrentGameDifficulty); \
	DECLARE_FUNCTION(execGetCurrentGameDifficulty);


GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UUIGameUserSettings_NoRegister();

#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_UIGameUserSettings_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUUIGameUserSettings(); \
	friend struct Z_Construct_UClass_UUIGameUserSettings_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UUIGameUserSettings_NoRegister(); \
public: \
	DECLARE_CLASS2(UUIGameUserSettings, UGameUserSettings, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/GameUserInterfaceSystem"), Z_Construct_UClass_UUIGameUserSettings_NoRegister) \
	DECLARE_SERIALIZER(UUIGameUserSettings)


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_UIGameUserSettings_h_15_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UUIGameUserSettings(UUIGameUserSettings&&) = delete; \
	UUIGameUserSettings(const UUIGameUserSettings&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UUIGameUserSettings); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UUIGameUserSettings); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UUIGameUserSettings) \
	NO_API virtual ~UUIGameUserSettings();


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_UIGameUserSettings_h_12_PROLOG
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_UIGameUserSettings_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_UIGameUserSettings_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_UIGameUserSettings_h_15_INCLASS_NO_PURE_DECLS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_UIGameUserSettings_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UUIGameUserSettings;

// ********** End Class UUIGameUserSettings ********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_UIGameUserSettings_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
