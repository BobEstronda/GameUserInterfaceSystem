// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Widgets/Options/WidgetOptionsScreen.h"

#ifdef GAMEUSERINTERFACESYSTEM_WidgetOptionsScreen_generated_h
#error "WidgetOptionsScreen.generated.h already included, missing '#pragma once' in WidgetOptionsScreen.h"
#endif
#define GAMEUSERINTERFACESYSTEM_WidgetOptionsScreen_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UWidgetOptionsScreen *****************************************************
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetOptionsScreen_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnOptionsTabSelected);


GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetOptionsScreen_NoRegister();

#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetOptionsScreen_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUWidgetOptionsScreen(); \
	friend struct Z_Construct_UClass_UWidgetOptionsScreen_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetOptionsScreen_NoRegister(); \
public: \
	DECLARE_CLASS2(UWidgetOptionsScreen, UWidgetActivatable, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/GameUserInterfaceSystem"), Z_Construct_UClass_UWidgetOptionsScreen_NoRegister) \
	DECLARE_SERIALIZER(UWidgetOptionsScreen)


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetOptionsScreen_h_19_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UWidgetOptionsScreen(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UWidgetOptionsScreen(UWidgetOptionsScreen&&) = delete; \
	UWidgetOptionsScreen(const UWidgetOptionsScreen&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UWidgetOptionsScreen); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UWidgetOptionsScreen); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UWidgetOptionsScreen) \
	NO_API virtual ~UWidgetOptionsScreen();


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetOptionsScreen_h_16_PROLOG
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetOptionsScreen_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetOptionsScreen_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetOptionsScreen_h_19_INCLASS_NO_PURE_DECLS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetOptionsScreen_h_19_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UWidgetOptionsScreen;

// ********** End Class UWidgetOptionsScreen *******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetOptionsScreen_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
