// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Interfaces/LoadingScreenInterface.h"

#ifdef GAMEUSERINTERFACESYSTEM_LoadingScreenInterface_generated_h
#error "LoadingScreenInterface.generated.h already included, missing '#pragma once' in LoadingScreenInterface.h"
#endif
#define GAMEUSERINTERFACESYSTEM_LoadingScreenInterface_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Interface ULoadingScreenInterface **********************************************
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Interfaces_LoadingScreenInterface_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void OnLoadingScreenDeactivated_Implementation() {}; \
	virtual void OnLoadingScreenActivated_Implementation() {}; \
	DECLARE_FUNCTION(execOnLoadingScreenDeactivated); \
	DECLARE_FUNCTION(execOnLoadingScreenActivated);


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Interfaces_LoadingScreenInterface_h_13_CALLBACK_WRAPPERS
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_ULoadingScreenInterface_NoRegister();

#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Interfaces_LoadingScreenInterface_h_13_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	GAMEUSERINTERFACESYSTEM_API ULoadingScreenInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULoadingScreenInterface(ULoadingScreenInterface&&) = delete; \
	ULoadingScreenInterface(const ULoadingScreenInterface&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(GAMEUSERINTERFACESYSTEM_API, ULoadingScreenInterface); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULoadingScreenInterface); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULoadingScreenInterface) \
	virtual ~ULoadingScreenInterface() = default;


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Interfaces_LoadingScreenInterface_h_13_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesULoadingScreenInterface(); \
	friend struct Z_Construct_UClass_ULoadingScreenInterface_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_ULoadingScreenInterface_NoRegister(); \
public: \
	DECLARE_CLASS2(ULoadingScreenInterface, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/GameUserInterfaceSystem"), Z_Construct_UClass_ULoadingScreenInterface_NoRegister) \
	DECLARE_SERIALIZER(ULoadingScreenInterface)


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Interfaces_LoadingScreenInterface_h_13_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Interfaces_LoadingScreenInterface_h_13_GENERATED_UINTERFACE_BODY() \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Interfaces_LoadingScreenInterface_h_13_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Interfaces_LoadingScreenInterface_h_13_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~ILoadingScreenInterface() {} \
public: \
	typedef ULoadingScreenInterface UClassType; \
	typedef ILoadingScreenInterface ThisClass; \
	static void Execute_OnLoadingScreenActivated(UObject* O); \
	static void Execute_OnLoadingScreenDeactivated(UObject* O); \
	virtual UObject* _getUObject() const { return nullptr; }


#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Interfaces_LoadingScreenInterface_h_10_PROLOG
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Interfaces_LoadingScreenInterface_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Interfaces_LoadingScreenInterface_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Interfaces_LoadingScreenInterface_h_13_CALLBACK_WRAPPERS \
	FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Interfaces_LoadingScreenInterface_h_13_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULoadingScreenInterface;

// ********** End Interface ULoadingScreenInterface ************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Interfaces_LoadingScreenInterface_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
