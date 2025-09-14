// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/Options/WidgetOptionsScreen.h"
#include "Engine/DataTable.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeWidgetOptionsScreen() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FDataTableRowHandle();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UDataRegistry_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListData_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetActivatable();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetListView_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetOptionsDetailsView_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetOptionsScreen();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetOptionsScreen_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetTabList_NoRegister();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UWidgetOptionsScreen Function OnOptionsTabSelected ***********************
struct Z_Construct_UFunction_UWidgetOptionsScreen_OnOptionsTabSelected_Statics
{
	struct WidgetOptionsScreen_eventOnOptionsTabSelected_Parms
	{
		FName TabId;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Widgets/Options/WidgetOptionsScreen.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FNamePropertyParams NewProp_TabId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UWidgetOptionsScreen_OnOptionsTabSelected_Statics::NewProp_TabId = { "TabId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WidgetOptionsScreen_eventOnOptionsTabSelected_Parms, TabId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWidgetOptionsScreen_OnOptionsTabSelected_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWidgetOptionsScreen_OnOptionsTabSelected_Statics::NewProp_TabId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetOptionsScreen_OnOptionsTabSelected_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWidgetOptionsScreen_OnOptionsTabSelected_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UWidgetOptionsScreen, nullptr, "OnOptionsTabSelected", Z_Construct_UFunction_UWidgetOptionsScreen_OnOptionsTabSelected_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetOptionsScreen_OnOptionsTabSelected_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWidgetOptionsScreen_OnOptionsTabSelected_Statics::WidgetOptionsScreen_eventOnOptionsTabSelected_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWidgetOptionsScreen_OnOptionsTabSelected_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWidgetOptionsScreen_OnOptionsTabSelected_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UWidgetOptionsScreen_OnOptionsTabSelected_Statics::WidgetOptionsScreen_eventOnOptionsTabSelected_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWidgetOptionsScreen_OnOptionsTabSelected()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWidgetOptionsScreen_OnOptionsTabSelected_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWidgetOptionsScreen::execOnOptionsTabSelected)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_TabId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnOptionsTabSelected(Z_Param_TabId);
	P_NATIVE_END;
}
// ********** End Class UWidgetOptionsScreen Function OnOptionsTabSelected *************************

// ********** Begin Class UWidgetOptionsScreen *****************************************************
void UWidgetOptionsScreen::StaticRegisterNativesUWidgetOptionsScreen()
{
	UClass* Class = UWidgetOptionsScreen::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "OnOptionsTabSelected", &UWidgetOptionsScreen::execOnOptionsTabSelected },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UWidgetOptionsScreen;
UClass* UWidgetOptionsScreen::GetPrivateStaticClass()
{
	using TClass = UWidgetOptionsScreen;
	if (!Z_Registration_Info_UClass_UWidgetOptionsScreen.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("WidgetOptionsScreen"),
			Z_Registration_Info_UClass_UWidgetOptionsScreen.InnerSingleton,
			StaticRegisterNativesUWidgetOptionsScreen,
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
	return Z_Registration_Info_UClass_UWidgetOptionsScreen.InnerSingleton;
}
UClass* Z_Construct_UClass_UWidgetOptionsScreen_NoRegister()
{
	return UWidgetOptionsScreen::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UWidgetOptionsScreen_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisableNativeTick", "" },
		{ "IncludePath", "Widgets/Options/WidgetOptionsScreen.h" },
		{ "ModuleRelativePath", "Public/Widgets/Options/WidgetOptionsScreen.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TabListWidget_OptionsTabs_MetaData[] = {
		{ "BindWidget", "" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//***** Bound Widgets ***** //\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/Options/WidgetOptionsScreen.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Bound Widgets *****" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommonListView_OptionsList_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/Options/WidgetOptionsScreen.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DetailsView_ListEntryInfo_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/Options/WidgetOptionsScreen.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CreatedOwningDataRegistry_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Handle the creation of data in the options screen. Direct access to this variable is forbidden\n" },
#endif
		{ "ModuleRelativePath", "Public/Widgets/Options/WidgetOptionsScreen.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Handle the creation of data in the options screen. Direct access to this variable is forbidden" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResetAction_MetaData[] = {
		{ "Category", "Options Screen" },
		{ "ModuleRelativePath", "Public/Widgets/Options/WidgetOptionsScreen.h" },
		{ "RowType", "/Script/CommonUI.CommonInputActionDataBase" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ResettableDataArray_MetaData[] = {
		{ "ModuleRelativePath", "Public/Widgets/Options/WidgetOptionsScreen.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TabListWidget_OptionsTabs;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CommonListView_OptionsList;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DetailsView_ListEntryInfo;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CreatedOwningDataRegistry;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ResetAction;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ResettableDataArray_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ResettableDataArray;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UWidgetOptionsScreen_OnOptionsTabSelected, "OnOptionsTabSelected" }, // 1755542647
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWidgetOptionsScreen>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetOptionsScreen_Statics::NewProp_TabListWidget_OptionsTabs = { "TabListWidget_OptionsTabs", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetOptionsScreen, TabListWidget_OptionsTabs), Z_Construct_UClass_UWidgetTabList_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TabListWidget_OptionsTabs_MetaData), NewProp_TabListWidget_OptionsTabs_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetOptionsScreen_Statics::NewProp_CommonListView_OptionsList = { "CommonListView_OptionsList", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetOptionsScreen, CommonListView_OptionsList), Z_Construct_UClass_UWidgetListView_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommonListView_OptionsList_MetaData), NewProp_CommonListView_OptionsList_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetOptionsScreen_Statics::NewProp_DetailsView_ListEntryInfo = { "DetailsView_ListEntryInfo", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetOptionsScreen, DetailsView_ListEntryInfo), Z_Construct_UClass_UWidgetOptionsDetailsView_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DetailsView_ListEntryInfo_MetaData), NewProp_DetailsView_ListEntryInfo_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetOptionsScreen_Statics::NewProp_CreatedOwningDataRegistry = { "CreatedOwningDataRegistry", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetOptionsScreen, CreatedOwningDataRegistry), Z_Construct_UClass_UDataRegistry_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CreatedOwningDataRegistry_MetaData), NewProp_CreatedOwningDataRegistry_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UWidgetOptionsScreen_Statics::NewProp_ResetAction = { "ResetAction", nullptr, (EPropertyFlags)0x0040000000010001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetOptionsScreen, ResetAction), Z_Construct_UScriptStruct_FDataTableRowHandle, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResetAction_MetaData), NewProp_ResetAction_MetaData) }; // 4101738896
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetOptionsScreen_Statics::NewProp_ResettableDataArray_Inner = { "ResettableDataArray", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UListData_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UWidgetOptionsScreen_Statics::NewProp_ResettableDataArray = { "ResettableDataArray", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetOptionsScreen, ResettableDataArray), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ResettableDataArray_MetaData), NewProp_ResettableDataArray_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UWidgetOptionsScreen_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetOptionsScreen_Statics::NewProp_TabListWidget_OptionsTabs,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetOptionsScreen_Statics::NewProp_CommonListView_OptionsList,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetOptionsScreen_Statics::NewProp_DetailsView_ListEntryInfo,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetOptionsScreen_Statics::NewProp_CreatedOwningDataRegistry,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetOptionsScreen_Statics::NewProp_ResetAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetOptionsScreen_Statics::NewProp_ResettableDataArray_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetOptionsScreen_Statics::NewProp_ResettableDataArray,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetOptionsScreen_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UWidgetOptionsScreen_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UWidgetActivatable,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetOptionsScreen_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UWidgetOptionsScreen_Statics::ClassParams = {
	&UWidgetOptionsScreen::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UWidgetOptionsScreen_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetOptionsScreen_Statics::PropPointers),
	0,
	0x00B010A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetOptionsScreen_Statics::Class_MetaDataParams), Z_Construct_UClass_UWidgetOptionsScreen_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UWidgetOptionsScreen()
{
	if (!Z_Registration_Info_UClass_UWidgetOptionsScreen.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWidgetOptionsScreen.OuterSingleton, Z_Construct_UClass_UWidgetOptionsScreen_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UWidgetOptionsScreen.OuterSingleton;
}
UWidgetOptionsScreen::UWidgetOptionsScreen(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UWidgetOptionsScreen);
UWidgetOptionsScreen::~UWidgetOptionsScreen() {}
// ********** End Class UWidgetOptionsScreen *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetOptionsScreen_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWidgetOptionsScreen, UWidgetOptionsScreen::StaticClass, TEXT("UWidgetOptionsScreen"), &Z_Registration_Info_UClass_UWidgetOptionsScreen, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWidgetOptionsScreen), 1624915832U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetOptionsScreen_h__Script_GameUserInterfaceSystem_1896949218(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetOptionsScreen_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetOptionsScreen_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
