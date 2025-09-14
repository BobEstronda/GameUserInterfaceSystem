// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Subsystem/UserInterfaceSubsystem.h"

#ifdef GAMEUSERINTERFACESYSTEM_UserInterfaceSubsystem_generated_h
#error "UserInterfaceSubsystem.generated.h already included, missing '#pragma once' in UserInterfaceSubsystem.h"
#endif
#define GAMEUSERINTERFACESYSTEM_UserInterfaceSubsystem_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UWidgetButton;
class UWidgetPrimaryLayout;

// ********** Begin Delegate FOnButtonChanged ******************************************************
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_UserInterfaceSubsystem_h_21_DELEGATE \
GAMEUSERINTERFACESYSTEM_API void FOnButtonChanged_DelegateWrapper(const FMulticastScriptDelegate& OnButtonChanged, UWidgetButton* BroadcastingButton, const FText& DescriptionText);


// ********** End Delegate FOnButtonChanged ********************************************************

// ********** Begin Class UUserInterfaceSubsystem **************************************************
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_UserInterfaceSubsystem_h_26_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execRegisterCreatedPrimaryLayoutWidget);


GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UUserInterfaceSubsystem_NoRegister();

#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_UserInterfaceSubsystem_h_26_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUUserInterfaceSubsystem(); \
	friend struct Z_Construct_UClass_UUserInterfaceSubsystem_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UUserInterfaceSubsystem_NoRegister(); \
public: \
	DECLARE_CLASS2(UUserInterfaceSubsystem, UGameInstanceSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GameUserInterfaceSystem"), Z_Construct_UClass_UUserInterfaceSubsystem_NoRegister) \
	DECLARE_SERIALIZER(UUserInterfaceSubsystem)


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_UserInterfaceSubsystem_h_26_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UUserInterfaceSubsystem(); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UUserInterfaceSubsystem(UUserInterfaceSubsystem&&) = delete; \
	UUserInterfaceSubsystem(const UUserInterfaceSubsystem&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UUserInterfaceSubsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UUserInterfaceSubsystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UUserInterfaceSubsystem) \
	NO_API virtual ~UUserInterfaceSubsystem();


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_UserInterfaceSubsystem_h_23_PROLOG
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_UserInterfaceSubsystem_h_26_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_UserInterfaceSubsystem_h_26_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_UserInterfaceSubsystem_h_26_INCLASS_NO_PURE_DECLS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_UserInterfaceSubsystem_h_26_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UUserInterfaceSubsystem;

// ********** End Class UUserInterfaceSubsystem ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Subsystem_UserInterfaceSubsystem_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
