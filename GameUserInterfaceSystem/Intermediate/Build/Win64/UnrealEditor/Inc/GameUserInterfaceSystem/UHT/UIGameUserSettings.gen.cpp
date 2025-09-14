// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Settings/UIGameUserSettings.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeUIGameUserSettings() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UGameUserSettings();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UUIGameUserSettings();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UUIGameUserSettings_NoRegister();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UUIGameUserSettings Function GetAllowBackgroundAudio *********************
struct Z_Construct_UFunction_UUIGameUserSettings_GetAllowBackgroundAudio_Statics
{
	struct UIGameUserSettings_eventGetAllowBackgroundAudio_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UUIGameUserSettings_GetAllowBackgroundAudio_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((UIGameUserSettings_eventGetAllowBackgroundAudio_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UUIGameUserSettings_GetAllowBackgroundAudio_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UIGameUserSettings_eventGetAllowBackgroundAudio_Parms), &Z_Construct_UFunction_UUIGameUserSettings_GetAllowBackgroundAudio_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UUIGameUserSettings_GetAllowBackgroundAudio_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UUIGameUserSettings_GetAllowBackgroundAudio_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetAllowBackgroundAudio_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UUIGameUserSettings_GetAllowBackgroundAudio_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UUIGameUserSettings, nullptr, "GetAllowBackgroundAudio", Z_Construct_UFunction_UUIGameUserSettings_GetAllowBackgroundAudio_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetAllowBackgroundAudio_Statics::PropPointers), sizeof(Z_Construct_UFunction_UUIGameUserSettings_GetAllowBackgroundAudio_Statics::UIGameUserSettings_eventGetAllowBackgroundAudio_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x40020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetAllowBackgroundAudio_Statics::Function_MetaDataParams), Z_Construct_UFunction_UUIGameUserSettings_GetAllowBackgroundAudio_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UUIGameUserSettings_GetAllowBackgroundAudio_Statics::UIGameUserSettings_eventGetAllowBackgroundAudio_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UUIGameUserSettings_GetAllowBackgroundAudio()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UUIGameUserSettings_GetAllowBackgroundAudio_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UUIGameUserSettings::execGetAllowBackgroundAudio)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->GetAllowBackgroundAudio();
	P_NATIVE_END;
}
// ********** End Class UUIGameUserSettings Function GetAllowBackgroundAudio ***********************

// ********** Begin Class UUIGameUserSettings Function GetCurrentDisplayGamma **********************
struct Z_Construct_UFunction_UUIGameUserSettings_GetCurrentDisplayGamma_Statics
{
	struct UIGameUserSettings_eventGetCurrentDisplayGamma_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//***** Video Collection Tab ***** //\n" },
#endif
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Video Collection Tab *****" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UUIGameUserSettings_GetCurrentDisplayGamma_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UIGameUserSettings_eventGetCurrentDisplayGamma_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UUIGameUserSettings_GetCurrentDisplayGamma_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UUIGameUserSettings_GetCurrentDisplayGamma_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetCurrentDisplayGamma_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UUIGameUserSettings_GetCurrentDisplayGamma_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UUIGameUserSettings, nullptr, "GetCurrentDisplayGamma", Z_Construct_UFunction_UUIGameUserSettings_GetCurrentDisplayGamma_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetCurrentDisplayGamma_Statics::PropPointers), sizeof(Z_Construct_UFunction_UUIGameUserSettings_GetCurrentDisplayGamma_Statics::UIGameUserSettings_eventGetCurrentDisplayGamma_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x40020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetCurrentDisplayGamma_Statics::Function_MetaDataParams), Z_Construct_UFunction_UUIGameUserSettings_GetCurrentDisplayGamma_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UUIGameUserSettings_GetCurrentDisplayGamma_Statics::UIGameUserSettings_eventGetCurrentDisplayGamma_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UUIGameUserSettings_GetCurrentDisplayGamma()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UUIGameUserSettings_GetCurrentDisplayGamma_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UUIGameUserSettings::execGetCurrentDisplayGamma)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurrentDisplayGamma();
	P_NATIVE_END;
}
// ********** End Class UUIGameUserSettings Function GetCurrentDisplayGamma ************************

// ********** Begin Class UUIGameUserSettings Function GetCurrentGameDifficulty ********************
struct Z_Construct_UFunction_UUIGameUserSettings_GetCurrentGameDifficulty_Statics
{
	struct UIGameUserSettings_eventGetCurrentGameDifficulty_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//***** Gameplay Collection Tab ***** //\n" },
#endif
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Gameplay Collection Tab *****" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UUIGameUserSettings_GetCurrentGameDifficulty_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UIGameUserSettings_eventGetCurrentGameDifficulty_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UUIGameUserSettings_GetCurrentGameDifficulty_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UUIGameUserSettings_GetCurrentGameDifficulty_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetCurrentGameDifficulty_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UUIGameUserSettings_GetCurrentGameDifficulty_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UUIGameUserSettings, nullptr, "GetCurrentGameDifficulty", Z_Construct_UFunction_UUIGameUserSettings_GetCurrentGameDifficulty_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetCurrentGameDifficulty_Statics::PropPointers), sizeof(Z_Construct_UFunction_UUIGameUserSettings_GetCurrentGameDifficulty_Statics::UIGameUserSettings_eventGetCurrentGameDifficulty_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x40020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetCurrentGameDifficulty_Statics::Function_MetaDataParams), Z_Construct_UFunction_UUIGameUserSettings_GetCurrentGameDifficulty_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UUIGameUserSettings_GetCurrentGameDifficulty_Statics::UIGameUserSettings_eventGetCurrentGameDifficulty_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UUIGameUserSettings_GetCurrentGameDifficulty()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UUIGameUserSettings_GetCurrentGameDifficulty_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UUIGameUserSettings::execGetCurrentGameDifficulty)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetCurrentGameDifficulty();
	P_NATIVE_END;
}
// ********** End Class UUIGameUserSettings Function GetCurrentGameDifficulty **********************

// ********** Begin Class UUIGameUserSettings Function GetMusicVolume ******************************
struct Z_Construct_UFunction_UUIGameUserSettings_GetMusicVolume_Statics
{
	struct UIGameUserSettings_eventGetMusicVolume_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UUIGameUserSettings_GetMusicVolume_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UIGameUserSettings_eventGetMusicVolume_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UUIGameUserSettings_GetMusicVolume_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UUIGameUserSettings_GetMusicVolume_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetMusicVolume_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UUIGameUserSettings_GetMusicVolume_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UUIGameUserSettings, nullptr, "GetMusicVolume", Z_Construct_UFunction_UUIGameUserSettings_GetMusicVolume_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetMusicVolume_Statics::PropPointers), sizeof(Z_Construct_UFunction_UUIGameUserSettings_GetMusicVolume_Statics::UIGameUserSettings_eventGetMusicVolume_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x40020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetMusicVolume_Statics::Function_MetaDataParams), Z_Construct_UFunction_UUIGameUserSettings_GetMusicVolume_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UUIGameUserSettings_GetMusicVolume_Statics::UIGameUserSettings_eventGetMusicVolume_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UUIGameUserSettings_GetMusicVolume()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UUIGameUserSettings_GetMusicVolume_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UUIGameUserSettings::execGetMusicVolume)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMusicVolume();
	P_NATIVE_END;
}
// ********** End Class UUIGameUserSettings Function GetMusicVolume ********************************

// ********** Begin Class UUIGameUserSettings Function GetOverallVolume ****************************
struct Z_Construct_UFunction_UUIGameUserSettings_GetOverallVolume_Statics
{
	struct UIGameUserSettings_eventGetOverallVolume_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//***** Audio Collection Tab ***** //\n" },
#endif
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Audio Collection Tab *****" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UUIGameUserSettings_GetOverallVolume_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UIGameUserSettings_eventGetOverallVolume_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UUIGameUserSettings_GetOverallVolume_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UUIGameUserSettings_GetOverallVolume_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetOverallVolume_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UUIGameUserSettings_GetOverallVolume_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UUIGameUserSettings, nullptr, "GetOverallVolume", Z_Construct_UFunction_UUIGameUserSettings_GetOverallVolume_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetOverallVolume_Statics::PropPointers), sizeof(Z_Construct_UFunction_UUIGameUserSettings_GetOverallVolume_Statics::UIGameUserSettings_eventGetOverallVolume_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x40020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetOverallVolume_Statics::Function_MetaDataParams), Z_Construct_UFunction_UUIGameUserSettings_GetOverallVolume_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UUIGameUserSettings_GetOverallVolume_Statics::UIGameUserSettings_eventGetOverallVolume_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UUIGameUserSettings_GetOverallVolume()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UUIGameUserSettings_GetOverallVolume_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UUIGameUserSettings::execGetOverallVolume)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetOverallVolume();
	P_NATIVE_END;
}
// ********** End Class UUIGameUserSettings Function GetOverallVolume ******************************

// ********** Begin Class UUIGameUserSettings Function GetSoundFXVolume ****************************
struct Z_Construct_UFunction_UUIGameUserSettings_GetSoundFXVolume_Statics
{
	struct UIGameUserSettings_eventGetSoundFXVolume_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UUIGameUserSettings_GetSoundFXVolume_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UIGameUserSettings_eventGetSoundFXVolume_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UUIGameUserSettings_GetSoundFXVolume_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UUIGameUserSettings_GetSoundFXVolume_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetSoundFXVolume_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UUIGameUserSettings_GetSoundFXVolume_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UUIGameUserSettings, nullptr, "GetSoundFXVolume", Z_Construct_UFunction_UUIGameUserSettings_GetSoundFXVolume_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetSoundFXVolume_Statics::PropPointers), sizeof(Z_Construct_UFunction_UUIGameUserSettings_GetSoundFXVolume_Statics::UIGameUserSettings_eventGetSoundFXVolume_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x40020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetSoundFXVolume_Statics::Function_MetaDataParams), Z_Construct_UFunction_UUIGameUserSettings_GetSoundFXVolume_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UUIGameUserSettings_GetSoundFXVolume_Statics::UIGameUserSettings_eventGetSoundFXVolume_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UUIGameUserSettings_GetSoundFXVolume()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UUIGameUserSettings_GetSoundFXVolume_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UUIGameUserSettings::execGetSoundFXVolume)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSoundFXVolume();
	P_NATIVE_END;
}
// ********** End Class UUIGameUserSettings Function GetSoundFXVolume ******************************

// ********** Begin Class UUIGameUserSettings Function GetUseHDRAudioMode **************************
struct Z_Construct_UFunction_UUIGameUserSettings_GetUseHDRAudioMode_Statics
{
	struct UIGameUserSettings_eventGetUseHDRAudioMode_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UUIGameUserSettings_GetUseHDRAudioMode_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((UIGameUserSettings_eventGetUseHDRAudioMode_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UUIGameUserSettings_GetUseHDRAudioMode_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UIGameUserSettings_eventGetUseHDRAudioMode_Parms), &Z_Construct_UFunction_UUIGameUserSettings_GetUseHDRAudioMode_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UUIGameUserSettings_GetUseHDRAudioMode_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UUIGameUserSettings_GetUseHDRAudioMode_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetUseHDRAudioMode_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UUIGameUserSettings_GetUseHDRAudioMode_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UUIGameUserSettings, nullptr, "GetUseHDRAudioMode", Z_Construct_UFunction_UUIGameUserSettings_GetUseHDRAudioMode_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetUseHDRAudioMode_Statics::PropPointers), sizeof(Z_Construct_UFunction_UUIGameUserSettings_GetUseHDRAudioMode_Statics::UIGameUserSettings_eventGetUseHDRAudioMode_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x40020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_GetUseHDRAudioMode_Statics::Function_MetaDataParams), Z_Construct_UFunction_UUIGameUserSettings_GetUseHDRAudioMode_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UUIGameUserSettings_GetUseHDRAudioMode_Statics::UIGameUserSettings_eventGetUseHDRAudioMode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UUIGameUserSettings_GetUseHDRAudioMode()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UUIGameUserSettings_GetUseHDRAudioMode_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UUIGameUserSettings::execGetUseHDRAudioMode)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->GetUseHDRAudioMode();
	P_NATIVE_END;
}
// ********** End Class UUIGameUserSettings Function GetUseHDRAudioMode ****************************

// ********** Begin Class UUIGameUserSettings Function SetAllowBackgroundAudio *********************
struct Z_Construct_UFunction_UUIGameUserSettings_SetAllowBackgroundAudio_Statics
{
	struct UIGameUserSettings_eventSetAllowBackgroundAudio_Parms
	{
		bool bIsAllowed;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
	};
#endif // WITH_METADATA
	static void NewProp_bIsAllowed_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsAllowed;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UUIGameUserSettings_SetAllowBackgroundAudio_Statics::NewProp_bIsAllowed_SetBit(void* Obj)
{
	((UIGameUserSettings_eventSetAllowBackgroundAudio_Parms*)Obj)->bIsAllowed = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UUIGameUserSettings_SetAllowBackgroundAudio_Statics::NewProp_bIsAllowed = { "bIsAllowed", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UIGameUserSettings_eventSetAllowBackgroundAudio_Parms), &Z_Construct_UFunction_UUIGameUserSettings_SetAllowBackgroundAudio_Statics::NewProp_bIsAllowed_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UUIGameUserSettings_SetAllowBackgroundAudio_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UUIGameUserSettings_SetAllowBackgroundAudio_Statics::NewProp_bIsAllowed,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetAllowBackgroundAudio_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UUIGameUserSettings_SetAllowBackgroundAudio_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UUIGameUserSettings, nullptr, "SetAllowBackgroundAudio", Z_Construct_UFunction_UUIGameUserSettings_SetAllowBackgroundAudio_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetAllowBackgroundAudio_Statics::PropPointers), sizeof(Z_Construct_UFunction_UUIGameUserSettings_SetAllowBackgroundAudio_Statics::UIGameUserSettings_eventSetAllowBackgroundAudio_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetAllowBackgroundAudio_Statics::Function_MetaDataParams), Z_Construct_UFunction_UUIGameUserSettings_SetAllowBackgroundAudio_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UUIGameUserSettings_SetAllowBackgroundAudio_Statics::UIGameUserSettings_eventSetAllowBackgroundAudio_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UUIGameUserSettings_SetAllowBackgroundAudio()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UUIGameUserSettings_SetAllowBackgroundAudio_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UUIGameUserSettings::execSetAllowBackgroundAudio)
{
	P_GET_UBOOL(Z_Param_bIsAllowed);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetAllowBackgroundAudio(Z_Param_bIsAllowed);
	P_NATIVE_END;
}
// ********** End Class UUIGameUserSettings Function SetAllowBackgroundAudio ***********************

// ********** Begin Class UUIGameUserSettings Function SetCurrentDisplayGamma **********************
struct Z_Construct_UFunction_UUIGameUserSettings_SetCurrentDisplayGamma_Statics
{
	struct UIGameUserSettings_eventSetCurrentDisplayGamma_Parms
	{
		float InNewGamma;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InNewGamma;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UUIGameUserSettings_SetCurrentDisplayGamma_Statics::NewProp_InNewGamma = { "InNewGamma", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UIGameUserSettings_eventSetCurrentDisplayGamma_Parms, InNewGamma), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UUIGameUserSettings_SetCurrentDisplayGamma_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UUIGameUserSettings_SetCurrentDisplayGamma_Statics::NewProp_InNewGamma,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetCurrentDisplayGamma_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UUIGameUserSettings_SetCurrentDisplayGamma_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UUIGameUserSettings, nullptr, "SetCurrentDisplayGamma", Z_Construct_UFunction_UUIGameUserSettings_SetCurrentDisplayGamma_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetCurrentDisplayGamma_Statics::PropPointers), sizeof(Z_Construct_UFunction_UUIGameUserSettings_SetCurrentDisplayGamma_Statics::UIGameUserSettings_eventSetCurrentDisplayGamma_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetCurrentDisplayGamma_Statics::Function_MetaDataParams), Z_Construct_UFunction_UUIGameUserSettings_SetCurrentDisplayGamma_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UUIGameUserSettings_SetCurrentDisplayGamma_Statics::UIGameUserSettings_eventSetCurrentDisplayGamma_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UUIGameUserSettings_SetCurrentDisplayGamma()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UUIGameUserSettings_SetCurrentDisplayGamma_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UUIGameUserSettings::execSetCurrentDisplayGamma)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_InNewGamma);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetCurrentDisplayGamma(Z_Param_InNewGamma);
	P_NATIVE_END;
}
// ********** End Class UUIGameUserSettings Function SetCurrentDisplayGamma ************************

// ********** Begin Class UUIGameUserSettings Function SetCurrentGameDifficulty ********************
struct Z_Construct_UFunction_UUIGameUserSettings_SetCurrentGameDifficulty_Statics
{
	struct UIGameUserSettings_eventSetCurrentGameDifficulty_Parms
	{
		FString InNewDifficulty;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InNewDifficulty_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_InNewDifficulty;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UUIGameUserSettings_SetCurrentGameDifficulty_Statics::NewProp_InNewDifficulty = { "InNewDifficulty", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UIGameUserSettings_eventSetCurrentGameDifficulty_Parms, InNewDifficulty), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InNewDifficulty_MetaData), NewProp_InNewDifficulty_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UUIGameUserSettings_SetCurrentGameDifficulty_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UUIGameUserSettings_SetCurrentGameDifficulty_Statics::NewProp_InNewDifficulty,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetCurrentGameDifficulty_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UUIGameUserSettings_SetCurrentGameDifficulty_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UUIGameUserSettings, nullptr, "SetCurrentGameDifficulty", Z_Construct_UFunction_UUIGameUserSettings_SetCurrentGameDifficulty_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetCurrentGameDifficulty_Statics::PropPointers), sizeof(Z_Construct_UFunction_UUIGameUserSettings_SetCurrentGameDifficulty_Statics::UIGameUserSettings_eventSetCurrentGameDifficulty_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetCurrentGameDifficulty_Statics::Function_MetaDataParams), Z_Construct_UFunction_UUIGameUserSettings_SetCurrentGameDifficulty_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UUIGameUserSettings_SetCurrentGameDifficulty_Statics::UIGameUserSettings_eventSetCurrentGameDifficulty_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UUIGameUserSettings_SetCurrentGameDifficulty()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UUIGameUserSettings_SetCurrentGameDifficulty_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UUIGameUserSettings::execSetCurrentGameDifficulty)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_InNewDifficulty);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetCurrentGameDifficulty(Z_Param_InNewDifficulty);
	P_NATIVE_END;
}
// ********** End Class UUIGameUserSettings Function SetCurrentGameDifficulty **********************

// ********** Begin Class UUIGameUserSettings Function SetMusicVolume ******************************
struct Z_Construct_UFunction_UUIGameUserSettings_SetMusicVolume_Statics
{
	struct UIGameUserSettings_eventSetMusicVolume_Parms
	{
		float InVolume;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InVolume;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UUIGameUserSettings_SetMusicVolume_Statics::NewProp_InVolume = { "InVolume", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UIGameUserSettings_eventSetMusicVolume_Parms, InVolume), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UUIGameUserSettings_SetMusicVolume_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UUIGameUserSettings_SetMusicVolume_Statics::NewProp_InVolume,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetMusicVolume_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UUIGameUserSettings_SetMusicVolume_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UUIGameUserSettings, nullptr, "SetMusicVolume", Z_Construct_UFunction_UUIGameUserSettings_SetMusicVolume_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetMusicVolume_Statics::PropPointers), sizeof(Z_Construct_UFunction_UUIGameUserSettings_SetMusicVolume_Statics::UIGameUserSettings_eventSetMusicVolume_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetMusicVolume_Statics::Function_MetaDataParams), Z_Construct_UFunction_UUIGameUserSettings_SetMusicVolume_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UUIGameUserSettings_SetMusicVolume_Statics::UIGameUserSettings_eventSetMusicVolume_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UUIGameUserSettings_SetMusicVolume()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UUIGameUserSettings_SetMusicVolume_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UUIGameUserSettings::execSetMusicVolume)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_InVolume);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetMusicVolume(Z_Param_InVolume);
	P_NATIVE_END;
}
// ********** End Class UUIGameUserSettings Function SetMusicVolume ********************************

// ********** Begin Class UUIGameUserSettings Function SetOverallVolume ****************************
struct Z_Construct_UFunction_UUIGameUserSettings_SetOverallVolume_Statics
{
	struct UIGameUserSettings_eventSetOverallVolume_Parms
	{
		float InVolume;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InVolume;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UUIGameUserSettings_SetOverallVolume_Statics::NewProp_InVolume = { "InVolume", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UIGameUserSettings_eventSetOverallVolume_Parms, InVolume), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UUIGameUserSettings_SetOverallVolume_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UUIGameUserSettings_SetOverallVolume_Statics::NewProp_InVolume,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetOverallVolume_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UUIGameUserSettings_SetOverallVolume_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UUIGameUserSettings, nullptr, "SetOverallVolume", Z_Construct_UFunction_UUIGameUserSettings_SetOverallVolume_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetOverallVolume_Statics::PropPointers), sizeof(Z_Construct_UFunction_UUIGameUserSettings_SetOverallVolume_Statics::UIGameUserSettings_eventSetOverallVolume_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetOverallVolume_Statics::Function_MetaDataParams), Z_Construct_UFunction_UUIGameUserSettings_SetOverallVolume_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UUIGameUserSettings_SetOverallVolume_Statics::UIGameUserSettings_eventSetOverallVolume_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UUIGameUserSettings_SetOverallVolume()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UUIGameUserSettings_SetOverallVolume_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UUIGameUserSettings::execSetOverallVolume)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_InVolume);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetOverallVolume(Z_Param_InVolume);
	P_NATIVE_END;
}
// ********** End Class UUIGameUserSettings Function SetOverallVolume ******************************

// ********** Begin Class UUIGameUserSettings Function SetSoundFXVolume ****************************
struct Z_Construct_UFunction_UUIGameUserSettings_SetSoundFXVolume_Statics
{
	struct UIGameUserSettings_eventSetSoundFXVolume_Parms
	{
		float InVolume;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InVolume;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UUIGameUserSettings_SetSoundFXVolume_Statics::NewProp_InVolume = { "InVolume", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UIGameUserSettings_eventSetSoundFXVolume_Parms, InVolume), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UUIGameUserSettings_SetSoundFXVolume_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UUIGameUserSettings_SetSoundFXVolume_Statics::NewProp_InVolume,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetSoundFXVolume_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UUIGameUserSettings_SetSoundFXVolume_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UUIGameUserSettings, nullptr, "SetSoundFXVolume", Z_Construct_UFunction_UUIGameUserSettings_SetSoundFXVolume_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetSoundFXVolume_Statics::PropPointers), sizeof(Z_Construct_UFunction_UUIGameUserSettings_SetSoundFXVolume_Statics::UIGameUserSettings_eventSetSoundFXVolume_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetSoundFXVolume_Statics::Function_MetaDataParams), Z_Construct_UFunction_UUIGameUserSettings_SetSoundFXVolume_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UUIGameUserSettings_SetSoundFXVolume_Statics::UIGameUserSettings_eventSetSoundFXVolume_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UUIGameUserSettings_SetSoundFXVolume()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UUIGameUserSettings_SetSoundFXVolume_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UUIGameUserSettings::execSetSoundFXVolume)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_InVolume);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSoundFXVolume(Z_Param_InVolume);
	P_NATIVE_END;
}
// ********** End Class UUIGameUserSettings Function SetSoundFXVolume ******************************

// ********** Begin Class UUIGameUserSettings Function SetUseHDRAudioMode **************************
struct Z_Construct_UFunction_UUIGameUserSettings_SetUseHDRAudioMode_Statics
{
	struct UIGameUserSettings_eventSetUseHDRAudioMode_Parms
	{
		bool bIsAllowed;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
	};
#endif // WITH_METADATA
	static void NewProp_bIsAllowed_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsAllowed;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UUIGameUserSettings_SetUseHDRAudioMode_Statics::NewProp_bIsAllowed_SetBit(void* Obj)
{
	((UIGameUserSettings_eventSetUseHDRAudioMode_Parms*)Obj)->bIsAllowed = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UUIGameUserSettings_SetUseHDRAudioMode_Statics::NewProp_bIsAllowed = { "bIsAllowed", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UIGameUserSettings_eventSetUseHDRAudioMode_Parms), &Z_Construct_UFunction_UUIGameUserSettings_SetUseHDRAudioMode_Statics::NewProp_bIsAllowed_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UUIGameUserSettings_SetUseHDRAudioMode_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UUIGameUserSettings_SetUseHDRAudioMode_Statics::NewProp_bIsAllowed,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetUseHDRAudioMode_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UUIGameUserSettings_SetUseHDRAudioMode_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UUIGameUserSettings, nullptr, "SetUseHDRAudioMode", Z_Construct_UFunction_UUIGameUserSettings_SetUseHDRAudioMode_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetUseHDRAudioMode_Statics::PropPointers), sizeof(Z_Construct_UFunction_UUIGameUserSettings_SetUseHDRAudioMode_Statics::UIGameUserSettings_eventSetUseHDRAudioMode_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UUIGameUserSettings_SetUseHDRAudioMode_Statics::Function_MetaDataParams), Z_Construct_UFunction_UUIGameUserSettings_SetUseHDRAudioMode_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UUIGameUserSettings_SetUseHDRAudioMode_Statics::UIGameUserSettings_eventSetUseHDRAudioMode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UUIGameUserSettings_SetUseHDRAudioMode()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UUIGameUserSettings_SetUseHDRAudioMode_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UUIGameUserSettings::execSetUseHDRAudioMode)
{
	P_GET_UBOOL(Z_Param_bIsAllowed);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetUseHDRAudioMode(Z_Param_bIsAllowed);
	P_NATIVE_END;
}
// ********** End Class UUIGameUserSettings Function SetUseHDRAudioMode ****************************

// ********** Begin Class UUIGameUserSettings ******************************************************
void UUIGameUserSettings::StaticRegisterNativesUUIGameUserSettings()
{
	UClass* Class = UUIGameUserSettings::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GetAllowBackgroundAudio", &UUIGameUserSettings::execGetAllowBackgroundAudio },
		{ "GetCurrentDisplayGamma", &UUIGameUserSettings::execGetCurrentDisplayGamma },
		{ "GetCurrentGameDifficulty", &UUIGameUserSettings::execGetCurrentGameDifficulty },
		{ "GetMusicVolume", &UUIGameUserSettings::execGetMusicVolume },
		{ "GetOverallVolume", &UUIGameUserSettings::execGetOverallVolume },
		{ "GetSoundFXVolume", &UUIGameUserSettings::execGetSoundFXVolume },
		{ "GetUseHDRAudioMode", &UUIGameUserSettings::execGetUseHDRAudioMode },
		{ "SetAllowBackgroundAudio", &UUIGameUserSettings::execSetAllowBackgroundAudio },
		{ "SetCurrentDisplayGamma", &UUIGameUserSettings::execSetCurrentDisplayGamma },
		{ "SetCurrentGameDifficulty", &UUIGameUserSettings::execSetCurrentGameDifficulty },
		{ "SetMusicVolume", &UUIGameUserSettings::execSetMusicVolume },
		{ "SetOverallVolume", &UUIGameUserSettings::execSetOverallVolume },
		{ "SetSoundFXVolume", &UUIGameUserSettings::execSetSoundFXVolume },
		{ "SetUseHDRAudioMode", &UUIGameUserSettings::execSetUseHDRAudioMode },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UUIGameUserSettings;
UClass* UUIGameUserSettings::GetPrivateStaticClass()
{
	using TClass = UUIGameUserSettings;
	if (!Z_Registration_Info_UClass_UUIGameUserSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("UIGameUserSettings"),
			Z_Registration_Info_UClass_UUIGameUserSettings.InnerSingleton,
			StaticRegisterNativesUUIGameUserSettings,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UUIGameUserSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_UUIGameUserSettings_NoRegister()
{
	return UUIGameUserSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UUIGameUserSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Settings/UIGameUserSettings.h" },
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentGameDifficulty_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//***** Gameplay Collection Tab ***** //\n" },
#endif
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Gameplay Collection Tab *****" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OverallVolume_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//***** Audio Collection Tab ***** //\n" },
#endif
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Audio Collection Tab *****" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MusicVolume_MetaData[] = {
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SoundFXVolume_MetaData[] = {
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAllowBackgroundAudio_MetaData[] = {
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUseHDRAudioMode_MetaData[] = {
		{ "ModuleRelativePath", "Public/Settings/UIGameUserSettings.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_CurrentGameDifficulty;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_OverallVolume;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MusicVolume;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SoundFXVolume;
	static void NewProp_bAllowBackgroundAudio_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAllowBackgroundAudio;
	static void NewProp_bUseHDRAudioMode_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseHDRAudioMode;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UUIGameUserSettings_GetAllowBackgroundAudio, "GetAllowBackgroundAudio" }, // 2600265271
		{ &Z_Construct_UFunction_UUIGameUserSettings_GetCurrentDisplayGamma, "GetCurrentDisplayGamma" }, // 2757575064
		{ &Z_Construct_UFunction_UUIGameUserSettings_GetCurrentGameDifficulty, "GetCurrentGameDifficulty" }, // 1404852058
		{ &Z_Construct_UFunction_UUIGameUserSettings_GetMusicVolume, "GetMusicVolume" }, // 588256233
		{ &Z_Construct_UFunction_UUIGameUserSettings_GetOverallVolume, "GetOverallVolume" }, // 1501139751
		{ &Z_Construct_UFunction_UUIGameUserSettings_GetSoundFXVolume, "GetSoundFXVolume" }, // 3267709023
		{ &Z_Construct_UFunction_UUIGameUserSettings_GetUseHDRAudioMode, "GetUseHDRAudioMode" }, // 4108664082
		{ &Z_Construct_UFunction_UUIGameUserSettings_SetAllowBackgroundAudio, "SetAllowBackgroundAudio" }, // 2424035634
		{ &Z_Construct_UFunction_UUIGameUserSettings_SetCurrentDisplayGamma, "SetCurrentDisplayGamma" }, // 1201888741
		{ &Z_Construct_UFunction_UUIGameUserSettings_SetCurrentGameDifficulty, "SetCurrentGameDifficulty" }, // 297470398
		{ &Z_Construct_UFunction_UUIGameUserSettings_SetMusicVolume, "SetMusicVolume" }, // 482792721
		{ &Z_Construct_UFunction_UUIGameUserSettings_SetOverallVolume, "SetOverallVolume" }, // 3947444385
		{ &Z_Construct_UFunction_UUIGameUserSettings_SetSoundFXVolume, "SetSoundFXVolume" }, // 1552206523
		{ &Z_Construct_UFunction_UUIGameUserSettings_SetUseHDRAudioMode, "SetUseHDRAudioMode" }, // 3480220143
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UUIGameUserSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UUIGameUserSettings_Statics::NewProp_CurrentGameDifficulty = { "CurrentGameDifficulty", nullptr, (EPropertyFlags)0x0040000000004000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UUIGameUserSettings, CurrentGameDifficulty), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentGameDifficulty_MetaData), NewProp_CurrentGameDifficulty_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UUIGameUserSettings_Statics::NewProp_OverallVolume = { "OverallVolume", nullptr, (EPropertyFlags)0x0040000000004000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UUIGameUserSettings, OverallVolume), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OverallVolume_MetaData), NewProp_OverallVolume_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UUIGameUserSettings_Statics::NewProp_MusicVolume = { "MusicVolume", nullptr, (EPropertyFlags)0x0040000000004000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UUIGameUserSettings, MusicVolume), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MusicVolume_MetaData), NewProp_MusicVolume_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UUIGameUserSettings_Statics::NewProp_SoundFXVolume = { "SoundFXVolume", nullptr, (EPropertyFlags)0x0040000000004000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UUIGameUserSettings, SoundFXVolume), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SoundFXVolume_MetaData), NewProp_SoundFXVolume_MetaData) };
void Z_Construct_UClass_UUIGameUserSettings_Statics::NewProp_bAllowBackgroundAudio_SetBit(void* Obj)
{
	((UUIGameUserSettings*)Obj)->bAllowBackgroundAudio = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UUIGameUserSettings_Statics::NewProp_bAllowBackgroundAudio = { "bAllowBackgroundAudio", nullptr, (EPropertyFlags)0x0040000000004000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UUIGameUserSettings), &Z_Construct_UClass_UUIGameUserSettings_Statics::NewProp_bAllowBackgroundAudio_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAllowBackgroundAudio_MetaData), NewProp_bAllowBackgroundAudio_MetaData) };
void Z_Construct_UClass_UUIGameUserSettings_Statics::NewProp_bUseHDRAudioMode_SetBit(void* Obj)
{
	((UUIGameUserSettings*)Obj)->bUseHDRAudioMode = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UUIGameUserSettings_Statics::NewProp_bUseHDRAudioMode = { "bUseHDRAudioMode", nullptr, (EPropertyFlags)0x0040000000004000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UUIGameUserSettings), &Z_Construct_UClass_UUIGameUserSettings_Statics::NewProp_bUseHDRAudioMode_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUseHDRAudioMode_MetaData), NewProp_bUseHDRAudioMode_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UUIGameUserSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UUIGameUserSettings_Statics::NewProp_CurrentGameDifficulty,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UUIGameUserSettings_Statics::NewProp_OverallVolume,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UUIGameUserSettings_Statics::NewProp_MusicVolume,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UUIGameUserSettings_Statics::NewProp_SoundFXVolume,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UUIGameUserSettings_Statics::NewProp_bAllowBackgroundAudio,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UUIGameUserSettings_Statics::NewProp_bUseHDRAudioMode,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UUIGameUserSettings_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UUIGameUserSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameUserSettings,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UUIGameUserSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UUIGameUserSettings_Statics::ClassParams = {
	&UUIGameUserSettings::StaticClass,
	"GameUserSettings",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UUIGameUserSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UUIGameUserSettings_Statics::PropPointers),
	0,
	0x409000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UUIGameUserSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UUIGameUserSettings_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UUIGameUserSettings()
{
	if (!Z_Registration_Info_UClass_UUIGameUserSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UUIGameUserSettings.OuterSingleton, Z_Construct_UClass_UUIGameUserSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UUIGameUserSettings.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UUIGameUserSettings);
UUIGameUserSettings::~UUIGameUserSettings() {}
// ********** End Class UUIGameUserSettings ********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_UIGameUserSettings_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UUIGameUserSettings, UUIGameUserSettings::StaticClass, TEXT("UUIGameUserSettings"), &Z_Registration_Info_UClass_UUIGameUserSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UUIGameUserSettings), 1887857188U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_UIGameUserSettings_h__Script_GameUserInterfaceSystem_69483112(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_UIGameUserSettings_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Settings_UIGameUserSettings_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
