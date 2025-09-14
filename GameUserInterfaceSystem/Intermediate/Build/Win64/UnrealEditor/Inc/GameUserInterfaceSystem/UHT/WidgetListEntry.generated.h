// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Widgets/Options/ListEntries/WidgetListEntry.h"

#ifdef GAMEUSERINTERFACESYSTEM_WidgetListEntry_generated_h
#error "WidgetListEntry.generated.h already included, missing '#pragma once' in WidgetListEntry.h"
#endif
#define GAMEUSERINTERFACESYSTEM_WidgetListEntry_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UWidget;

// ********** Begin Class UWidgetListEntry *********************************************************
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntry_h_17_CALLBACK_WRAPPERS
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetListEntry_NoRegister();

#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntry_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUWidgetListEntry(); \
	friend struct Z_Construct_UClass_UWidgetListEntry_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetListEntry_NoRegister(); \
public: \
	DECLARE_CLASS2(UWidgetListEntry, UCommonUserWidget, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/GameUserInterfaceSystem"), Z_Construct_UClass_UWidgetListEntry_NoRegister) \
	DECLARE_SERIALIZER(UWidgetListEntry) \
	virtual UObject* _getUObject() const override { return const_cast<UWidgetListEntry*>(this); }


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntry_h_17_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UWidgetListEntry(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UWidgetListEntry(UWidgetListEntry&&) = delete; \
	UWidgetListEntry(const UWidgetListEntry&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UWidgetListEntry); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UWidgetListEntry); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UWidgetListEntry) \
	NO_API virtual ~UWidgetListEntry();


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntry_h_14_PROLOG
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntry_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntry_h_17_CALLBACK_WRAPPERS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntry_h_17_INCLASS_NO_PURE_DECLS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntry_h_17_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UWidgetListEntry;

// ********** End Class UWidgetListEntry ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntry_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
