// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Types/GameUserInterfaceTypes.h"

#ifdef GAMEUSERINTERFACESYSTEM_GameUserInterfaceTypes_generated_h
#error "GameUserInterfaceTypes.generated.h already included, missing '#pragma once' in GameUserInterfaceTypes.h"
#endif
#define GAMEUSERINTERFACESYSTEM_GameUserInterfaceTypes_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FOptionsDataEditConditionDescriptor *******************************
#define FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Types_GameUserInterfaceTypes_h_34_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FOptionsDataEditConditionDescriptor_Statics; \
	GAMEUSERINTERFACESYSTEM_API static class UScriptStruct* StaticStruct();


struct FOptionsDataEditConditionDescriptor;
// ********** End ScriptStruct FOptionsDataEditConditionDescriptor *********************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Types_GameUserInterfaceTypes_h

// ********** Begin Enum EConfirmScreenType ********************************************************
#define FOREACH_ENUM_ECONFIRMSCREENTYPE(op) \
	op(EConfirmScreenType::Ok) \
	op(EConfirmScreenType::YesNo) \
	op(EConfirmScreenType::OKCancel) \
	op(EConfirmScreenType::Unknown) 

enum class EConfirmScreenType : uint8;
template<> struct TIsUEnumClass<EConfirmScreenType> { enum { Value = true }; };
template<> GAMEUSERINTERFACESYSTEM_API UEnum* StaticEnum<EConfirmScreenType>();
// ********** End Enum EConfirmScreenType **********************************************************

// ********** Begin Enum EConfirmScreenButtonType **************************************************
#define FOREACH_ENUM_ECONFIRMSCREENBUTTONTYPE(op) \
	op(EConfirmScreenButtonType::Confirmed) \
	op(EConfirmScreenButtonType::Cancelled) \
	op(EConfirmScreenButtonType::Closed) \
	op(EConfirmScreenButtonType::Unknown) 

enum class EConfirmScreenButtonType : uint8;
template<> struct TIsUEnumClass<EConfirmScreenButtonType> { enum { Value = true }; };
template<> GAMEUSERINTERFACESYSTEM_API UEnum* StaticEnum<EConfirmScreenButtonType>();
// ********** End Enum EConfirmScreenButtonType ****************************************************

// ********** Begin Enum EOptionsListDataModifyReason **********************************************
#define FOREACH_ENUM_EOPTIONSLISTDATAMODIFYREASON(op) \
	op(EOptionsListDataModifyReason::DirectlyModified) \
	op(EOptionsListDataModifyReason::DependencyModified) \
	op(EOptionsListDataModifyReason::ResetToDefault) 

enum class EOptionsListDataModifyReason : uint8;
template<> struct TIsUEnumClass<EOptionsListDataModifyReason> { enum { Value = true }; };
template<> GAMEUSERINTERFACESYSTEM_API UEnum* StaticEnum<EOptionsListDataModifyReason>();
// ********** End Enum EOptionsListDataModifyReason ************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
