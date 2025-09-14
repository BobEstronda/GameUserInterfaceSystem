// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Library/UserInterfaceFunctionLibrary.h"

#ifdef GAMEUSERINTERFACESYSTEM_UserInterfaceFunctionLibrary_generated_h
#error "UserInterfaceFunctionLibrary.generated.h already included, missing '#pragma once' in UserInterfaceFunctionLibrary.h"
#endif
#define GAMEUSERINTERFACESYSTEM_UserInterfaceFunctionLibrary_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class UWidgetActivatable;
struct FGameplayTag;

// ********** Begin Class UUserInterfaceFunctionLibrary ********************************************
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Library_UserInterfaceFunctionLibrary_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetSoftWidgetClassByTag);


GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UUserInterfaceFunctionLibrary_NoRegister();

#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Library_UserInterfaceFunctionLibrary_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUUserInterfaceFunctionLibrary(); \
	friend struct Z_Construct_UClass_UUserInterfaceFunctionLibrary_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UUserInterfaceFunctionLibrary_NoRegister(); \
public: \
	DECLARE_CLASS2(UUserInterfaceFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GameUserInterfaceSystem"), Z_Construct_UClass_UUserInterfaceFunctionLibrary_NoRegister) \
	DECLARE_SERIALIZER(UUserInterfaceFunctionLibrary)


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Library_UserInterfaceFunctionLibrary_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UUserInterfaceFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UUserInterfaceFunctionLibrary(UUserInterfaceFunctionLibrary&&) = delete; \
	UUserInterfaceFunctionLibrary(const UUserInterfaceFunctionLibrary&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UUserInterfaceFunctionLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UUserInterfaceFunctionLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UUserInterfaceFunctionLibrary) \
	NO_API virtual ~UUserInterfaceFunctionLibrary();


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Library_UserInterfaceFunctionLibrary_h_12_PROLOG
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Library_UserInterfaceFunctionLibrary_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Library_UserInterfaceFunctionLibrary_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Library_UserInterfaceFunctionLibrary_h_15_INCLASS_NO_PURE_DECLS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Library_UserInterfaceFunctionLibrary_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UUserInterfaceFunctionLibrary;

// ********** End Class UUserInterfaceFunctionLibrary **********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Library_UserInterfaceFunctionLibrary_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
