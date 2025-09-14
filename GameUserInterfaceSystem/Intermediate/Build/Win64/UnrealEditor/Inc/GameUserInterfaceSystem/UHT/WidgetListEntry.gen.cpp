// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/Options/ListEntries/WidgetListEntry.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeWidgetListEntry() {}

// ********** Begin Cross Module References ********************************************************
COMMONUI_API UClass* Z_Construct_UClass_UCommonTextBlock_NoRegister();
COMMONUI_API UClass* Z_Construct_UClass_UCommonUserWidget();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListData_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetListEntry();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetListEntry_NoRegister();
UMG_API UClass* Z_Construct_UClass_UUserObjectListEntry_NoRegister();
UMG_API UClass* Z_Construct_UClass_UWidget_NoRegister();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UWidgetListEntry Function BP_GetWidgetToFocusForGamepad ******************
struct WidgetListEntry_eventBP_GetWidgetToFocusForGamepad_Parms
{
	UWidget* ReturnValue;

	/** Constructor, initializes return property only **/
	WidgetListEntry_eventBP_GetWidgetToFocusForGamepad_Parms()
		: ReturnValue(NULL)
	{
	}
};
static FName NAME_UWidgetListEntry_BP_GetWidgetToFocusForGamepad = FName(TEXT("BP_GetWidgetToFocusForGamepad"));
UWidget* UWidgetListEntry::BP_GetWidgetToFocusForGamepad() const
{
	WidgetListEntry_eventBP_GetWidgetToFocusForGamepad_Parms Parms;
	UFunction* Func = FindFunctionChecked(NAME_UWidgetListEntry_BP_GetWidgetToFocusForGamepad);
		const_cast<UWidgetListEntry*>(this)->ProcessEvent(Func,&Parms);
	return Parms.ReturnValue;
}
struct Z_Construct_UFunction_UWidgetListEntry_BP_GetWidgetToFocusForGamepad_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//The child widget blueprint should override this function for the gamepad interaction to function properly\n" },
#endif
		{ "DisplayName", "Get Widget To Focus For Gamepad" },
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntry.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "The child widget blueprint should override this function for the gamepad interaction to function properly" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UWidgetListEntry_BP_GetWidgetToFocusForGamepad_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WidgetListEntry_eventBP_GetWidgetToFocusForGamepad_Parms, ReturnValue), Z_Construct_UClass_UWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWidgetListEntry_BP_GetWidgetToFocusForGamepad_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWidgetListEntry_BP_GetWidgetToFocusForGamepad_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetListEntry_BP_GetWidgetToFocusForGamepad_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWidgetListEntry_BP_GetWidgetToFocusForGamepad_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UWidgetListEntry, nullptr, "BP_GetWidgetToFocusForGamepad", Z_Construct_UFunction_UWidgetListEntry_BP_GetWidgetToFocusForGamepad_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetListEntry_BP_GetWidgetToFocusForGamepad_Statics::PropPointers), sizeof(WidgetListEntry_eventBP_GetWidgetToFocusForGamepad_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48080800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetListEntry_BP_GetWidgetToFocusForGamepad_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWidgetListEntry_BP_GetWidgetToFocusForGamepad_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(WidgetListEntry_eventBP_GetWidgetToFocusForGamepad_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWidgetListEntry_BP_GetWidgetToFocusForGamepad()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWidgetListEntry_BP_GetWidgetToFocusForGamepad_Statics::FuncParams);
	}
	return ReturnFunction;
}
// ********** End Class UWidgetListEntry Function BP_GetWidgetToFocusForGamepad ********************

// ********** Begin Class UWidgetListEntry Function BP_OnListEntryWidgetHovered ********************
struct WidgetListEntry_eventBP_OnListEntryWidgetHovered_Parms
{
	bool bWasHovered;
	bool bIsEntryWidgetStillSelected;
};
static FName NAME_UWidgetListEntry_BP_OnListEntryWidgetHovered = FName(TEXT("BP_OnListEntryWidgetHovered"));
void UWidgetListEntry::BP_OnListEntryWidgetHovered(bool bWasHovered, bool bIsEntryWidgetStillSelected)
{
	WidgetListEntry_eventBP_OnListEntryWidgetHovered_Parms Parms;
	Parms.bWasHovered=bWasHovered ? true : false;
	Parms.bIsEntryWidgetStillSelected=bIsEntryWidgetStillSelected ? true : false;
	UFunction* Func = FindFunctionChecked(NAME_UWidgetListEntry_BP_OnListEntryWidgetHovered);
	ProcessEvent(Func,&Parms);
}
struct Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "DisplayName", "On List Entry Widget Hovered" },
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntry.h" },
	};
#endif // WITH_METADATA
	static void NewProp_bWasHovered_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bWasHovered;
	static void NewProp_bIsEntryWidgetStillSelected_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsEntryWidgetStillSelected;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered_Statics::NewProp_bWasHovered_SetBit(void* Obj)
{
	((WidgetListEntry_eventBP_OnListEntryWidgetHovered_Parms*)Obj)->bWasHovered = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered_Statics::NewProp_bWasHovered = { "bWasHovered", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(WidgetListEntry_eventBP_OnListEntryWidgetHovered_Parms), &Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered_Statics::NewProp_bWasHovered_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered_Statics::NewProp_bIsEntryWidgetStillSelected_SetBit(void* Obj)
{
	((WidgetListEntry_eventBP_OnListEntryWidgetHovered_Parms*)Obj)->bIsEntryWidgetStillSelected = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered_Statics::NewProp_bIsEntryWidgetStillSelected = { "bIsEntryWidgetStillSelected", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(WidgetListEntry_eventBP_OnListEntryWidgetHovered_Parms), &Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered_Statics::NewProp_bIsEntryWidgetStillSelected_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered_Statics::NewProp_bWasHovered,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered_Statics::NewProp_bIsEntryWidgetStillSelected,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UWidgetListEntry, nullptr, "BP_OnListEntryWidgetHovered", Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered_Statics::PropPointers), sizeof(WidgetListEntry_eventBP_OnListEntryWidgetHovered_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(WidgetListEntry_eventBP_OnListEntryWidgetHovered_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered_Statics::FuncParams);
	}
	return ReturnFunction;
}
// ********** End Class UWidgetListEntry Function BP_OnListEntryWidgetHovered **********************

// ********** Begin Class UWidgetListEntry Function BP_OnToggleEntryWidgetHighlightState ***********
struct WidgetListEntry_eventBP_OnToggleEntryWidgetHighlightState_Parms
{
	bool bShouldHighlight;
};
static FName NAME_UWidgetListEntry_BP_OnToggleEntryWidgetHighlightState = FName(TEXT("BP_OnToggleEntryWidgetHighlightState"));
void UWidgetListEntry::BP_OnToggleEntryWidgetHighlightState(bool bShouldHighlight) const
{
	WidgetListEntry_eventBP_OnToggleEntryWidgetHighlightState_Parms Parms;
	Parms.bShouldHighlight=bShouldHighlight ? true : false;
	UFunction* Func = FindFunctionChecked(NAME_UWidgetListEntry_BP_OnToggleEntryWidgetHighlightState);
		const_cast<UWidgetListEntry*>(this)->ProcessEvent(Func,&Parms);
}
struct Z_Construct_UFunction_UWidgetListEntry_BP_OnToggleEntryWidgetHighlightState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//The child widget blueprint should override it to handle the highlight state when this entry widget is hovered or selected\n" },
#endif
		{ "DisplayName", "On Toggle Entry Widget Highlight State" },
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntry.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "The child widget blueprint should override it to handle the highlight state when this entry widget is hovered or selected" },
#endif
	};
#endif // WITH_METADATA
	static void NewProp_bShouldHighlight_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShouldHighlight;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UWidgetListEntry_BP_OnToggleEntryWidgetHighlightState_Statics::NewProp_bShouldHighlight_SetBit(void* Obj)
{
	((WidgetListEntry_eventBP_OnToggleEntryWidgetHighlightState_Parms*)Obj)->bShouldHighlight = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UWidgetListEntry_BP_OnToggleEntryWidgetHighlightState_Statics::NewProp_bShouldHighlight = { "bShouldHighlight", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(WidgetListEntry_eventBP_OnToggleEntryWidgetHighlightState_Parms), &Z_Construct_UFunction_UWidgetListEntry_BP_OnToggleEntryWidgetHighlightState_Statics::NewProp_bShouldHighlight_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWidgetListEntry_BP_OnToggleEntryWidgetHighlightState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWidgetListEntry_BP_OnToggleEntryWidgetHighlightState_Statics::NewProp_bShouldHighlight,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetListEntry_BP_OnToggleEntryWidgetHighlightState_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWidgetListEntry_BP_OnToggleEntryWidgetHighlightState_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UWidgetListEntry, nullptr, "BP_OnToggleEntryWidgetHighlightState", Z_Construct_UFunction_UWidgetListEntry_BP_OnToggleEntryWidgetHighlightState_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetListEntry_BP_OnToggleEntryWidgetHighlightState_Statics::PropPointers), sizeof(WidgetListEntry_eventBP_OnToggleEntryWidgetHighlightState_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x48080800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetListEntry_BP_OnToggleEntryWidgetHighlightState_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWidgetListEntry_BP_OnToggleEntryWidgetHighlightState_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(WidgetListEntry_eventBP_OnToggleEntryWidgetHighlightState_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWidgetListEntry_BP_OnToggleEntryWidgetHighlightState()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWidgetListEntry_BP_OnToggleEntryWidgetHighlightState_Statics::FuncParams);
	}
	return ReturnFunction;
}
// ********** End Class UWidgetListEntry Function BP_OnToggleEntryWidgetHighlightState *************

// ********** Begin Class UWidgetListEntry *********************************************************
void UWidgetListEntry::StaticRegisterNativesUWidgetListEntry()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UWidgetListEntry;
UClass* UWidgetListEntry::GetPrivateStaticClass()
{
	using TClass = UWidgetListEntry;
	if (!Z_Registration_Info_UClass_UWidgetListEntry.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("WidgetListEntry"),
			Z_Registration_Info_UClass_UWidgetListEntry.InnerSingleton,
			StaticRegisterNativesUWidgetListEntry,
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
	return Z_Registration_Info_UClass_UWidgetListEntry.InnerSingleton;
}
UClass* Z_Construct_UClass_UWidgetListEntry_NoRegister()
{
	return UWidgetListEntry::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UWidgetListEntry_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisableNativeTick", "" },
		{ "IncludePath", "Widgets/Options/ListEntries/WidgetListEntry.h" },
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntry.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommonText_SettingDisplayName_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "BindWidgetOptional", "" },
		{ "Category", "WidgetListEntry" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//***** Bound Widgets ***** //\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntry.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Bound Widgets *****" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CachedOwningDataObject_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//***** Bound Widgets ***** //\n" },
#endif
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntry.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Bound Widgets *****" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CommonText_SettingDisplayName;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CachedOwningDataObject;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UWidgetListEntry_BP_GetWidgetToFocusForGamepad, "BP_GetWidgetToFocusForGamepad" }, // 792385961
		{ &Z_Construct_UFunction_UWidgetListEntry_BP_OnListEntryWidgetHovered, "BP_OnListEntryWidgetHovered" }, // 963991831
		{ &Z_Construct_UFunction_UWidgetListEntry_BP_OnToggleEntryWidgetHighlightState, "BP_OnToggleEntryWidgetHighlightState" }, // 2340692403
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static const UECodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWidgetListEntry>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetListEntry_Statics::NewProp_CommonText_SettingDisplayName = { "CommonText_SettingDisplayName", nullptr, (EPropertyFlags)0x004000000008001c, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetListEntry, CommonText_SettingDisplayName), Z_Construct_UClass_UCommonTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommonText_SettingDisplayName_MetaData), NewProp_CommonText_SettingDisplayName_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetListEntry_Statics::NewProp_CachedOwningDataObject = { "CachedOwningDataObject", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetListEntry, CachedOwningDataObject), Z_Construct_UClass_UListData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CachedOwningDataObject_MetaData), NewProp_CachedOwningDataObject_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UWidgetListEntry_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetListEntry_Statics::NewProp_CommonText_SettingDisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetListEntry_Statics::NewProp_CachedOwningDataObject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListEntry_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UWidgetListEntry_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UCommonUserWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListEntry_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_UWidgetListEntry_Statics::InterfaceParams[] = {
	{ Z_Construct_UClass_UUserObjectListEntry_NoRegister, (int32)VTABLE_OFFSET(UWidgetListEntry, IUserObjectListEntry), false },  // 1900202470
};
const UECodeGen_Private::FClassParams Z_Construct_UClass_UWidgetListEntry_Statics::ClassParams = {
	&UWidgetListEntry::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UWidgetListEntry_Statics::PropPointers,
	InterfaceParams,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListEntry_Statics::PropPointers),
	UE_ARRAY_COUNT(InterfaceParams),
	0x00B010A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListEntry_Statics::Class_MetaDataParams), Z_Construct_UClass_UWidgetListEntry_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UWidgetListEntry()
{
	if (!Z_Registration_Info_UClass_UWidgetListEntry.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWidgetListEntry.OuterSingleton, Z_Construct_UClass_UWidgetListEntry_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UWidgetListEntry.OuterSingleton;
}
UWidgetListEntry::UWidgetListEntry(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UWidgetListEntry);
UWidgetListEntry::~UWidgetListEntry() {}
// ********** End Class UWidgetListEntry ***********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntry_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWidgetListEntry, UWidgetListEntry::StaticClass, TEXT("UWidgetListEntry"), &Z_Registration_Info_UClass_UWidgetListEntry, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWidgetListEntry), 1063711172U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntry_h__Script_GameUserInterfaceSystem_216462313(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntry_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntry_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
