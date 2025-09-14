// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Widgets/WidgetPrimaryLayout.h"

#ifdef GAMEUSERINTERFACESYSTEM_WidgetPrimaryLayout_generated_h
#error "WidgetPrimaryLayout.generated.h already included, missing '#pragma once' in WidgetPrimaryLayout.h"
#endif
#define GAMEUSERINTERFACESYSTEM_WidgetPrimaryLayout_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UCommonActivatableWidgetContainerBase;
struct FGameplayTag;

// ********** Begin Class UWidgetPrimaryLayout *****************************************************
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetPrimaryLayout_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execRegisterWidgetStack);


GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetPrimaryLayout_NoRegister();

#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetPrimaryLayout_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUWidgetPrimaryLayout(); \
	friend struct Z_Construct_UClass_UWidgetPrimaryLayout_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetPrimaryLayout_NoRegister(); \
public: \
	DECLARE_CLASS2(UWidgetPrimaryLayout, UCommonUserWidget, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/GameUserInterfaceSystem"), Z_Construct_UClass_UWidgetPrimaryLayout_NoRegister) \
	DECLARE_SERIALIZER(UWidgetPrimaryLayout)


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetPrimaryLayout_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UWidgetPrimaryLayout(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UWidgetPrimaryLayout(UWidgetPrimaryLayout&&) = delete; \
	UWidgetPrimaryLayout(const UWidgetPrimaryLayout&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UWidgetPrimaryLayout); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UWidgetPrimaryLayout); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UWidgetPrimaryLayout) \
	NO_API virtual ~UWidgetPrimaryLayout();


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetPrimaryLayout_h_12_PROLOG
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetPrimaryLayout_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetPrimaryLayout_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetPrimaryLayout_h_15_INCLASS_NO_PURE_DECLS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetPrimaryLayout_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UWidgetPrimaryLayout;

// ********** End Class UWidgetPrimaryLayout *******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetPrimaryLayout_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
