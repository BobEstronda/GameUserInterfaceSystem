// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Widgets/WidgetButton.h"

#ifdef GAMEUSERINTERFACESYSTEM_WidgetButton_generated_h
#error "WidgetButton.generated.h already included, missing '#pragma once' in WidgetButton.h"
#endif
#define GAMEUSERINTERFACESYSTEM_WidgetButton_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

struct FSlateBrush;

// ********** Begin Class UWidgetButton ************************************************************
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetButton_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSetButtionDisplayImage); \
	DECLARE_FUNCTION(execGetButtonDisplayText); \
	DECLARE_FUNCTION(execSetButtonText);


GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetButton_NoRegister();

#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetButton_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUWidgetButton(); \
	friend struct Z_Construct_UClass_UWidgetButton_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetButton_NoRegister(); \
public: \
	DECLARE_CLASS2(UWidgetButton, UCommonButtonBase, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/GameUserInterfaceSystem"), Z_Construct_UClass_UWidgetButton_NoRegister) \
	DECLARE_SERIALIZER(UWidgetButton)


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetButton_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UWidgetButton(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UWidgetButton(UWidgetButton&&) = delete; \
	UWidgetButton(const UWidgetButton&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UWidgetButton); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UWidgetButton); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UWidgetButton) \
	NO_API virtual ~UWidgetButton();


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetButton_h_12_PROLOG
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetButton_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetButton_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetButton_h_15_INCLASS_NO_PURE_DECLS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetButton_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UWidgetButton;

// ********** End Class UWidgetButton **************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetButton_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
