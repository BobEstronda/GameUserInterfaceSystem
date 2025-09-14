// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/WidgetTabList.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeWidgetTabList() {}

// ********** Begin Cross Module References ********************************************************
COMMONUI_API UClass* Z_Construct_UClass_UCommonTabListWidgetBase();
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetButton_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetTabList();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetTabList_NoRegister();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UWidgetTabList ***********************************************************
void UWidgetTabList::StaticRegisterNativesUWidgetTabList()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UWidgetTabList;
UClass* UWidgetTabList::GetPrivateStaticClass()
{
	using TClass = UWidgetTabList;
	if (!Z_Registration_Info_UClass_UWidgetTabList.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("WidgetTabList"),
			Z_Registration_Info_UClass_UWidgetTabList.InnerSingleton,
			StaticRegisterNativesUWidgetTabList,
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
	return Z_Registration_Info_UClass_UWidgetTabList.InnerSingleton;
}
UClass* Z_Construct_UClass_UWidgetTabList_NoRegister()
{
	return UWidgetTabList::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UWidgetTabList_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisableNativeTick", "" },
		{ "IncludePath", "Widgets/WidgetTabList.h" },
		{ "ModuleRelativePath", "Public/Widgets/WidgetTabList.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DebugEditorPreviewTabCount_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "Category", "Tab List Settings" },
		{ "ClampMax", "10" },
		{ "ClampMin", "1" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// End UWidget Interface\n" },
#endif
		{ "ModuleRelativePath", "Public/Widgets/WidgetTabList.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "End UWidget Interface" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TabButtonEntryWidgetClass_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "Category", "Tab List Settings" },
		{ "ModuleRelativePath", "Public/Widgets/WidgetTabList.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_DebugEditorPreviewTabCount;
	static const UECodeGen_Private::FClassPropertyParams NewProp_TabButtonEntryWidgetClass;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWidgetTabList>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UWidgetTabList_Statics::NewProp_DebugEditorPreviewTabCount = { "DebugEditorPreviewTabCount", nullptr, (EPropertyFlags)0x0040000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetTabList, DebugEditorPreviewTabCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DebugEditorPreviewTabCount_MetaData), NewProp_DebugEditorPreviewTabCount_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UWidgetTabList_Statics::NewProp_TabButtonEntryWidgetClass = { "TabButtonEntryWidgetClass", nullptr, (EPropertyFlags)0x0044000000000015, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetTabList, TabButtonEntryWidgetClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UWidgetButton_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TabButtonEntryWidgetClass_MetaData), NewProp_TabButtonEntryWidgetClass_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UWidgetTabList_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetTabList_Statics::NewProp_DebugEditorPreviewTabCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetTabList_Statics::NewProp_TabButtonEntryWidgetClass,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetTabList_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UWidgetTabList_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UCommonTabListWidgetBase,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetTabList_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UWidgetTabList_Statics::ClassParams = {
	&UWidgetTabList::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UWidgetTabList_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetTabList_Statics::PropPointers),
	0,
	0x00B010A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetTabList_Statics::Class_MetaDataParams), Z_Construct_UClass_UWidgetTabList_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UWidgetTabList()
{
	if (!Z_Registration_Info_UClass_UWidgetTabList.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWidgetTabList.OuterSingleton, Z_Construct_UClass_UWidgetTabList_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UWidgetTabList.OuterSingleton;
}
UWidgetTabList::UWidgetTabList(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UWidgetTabList);
UWidgetTabList::~UWidgetTabList() {}
// ********** End Class UWidgetTabList *************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetTabList_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWidgetTabList, UWidgetTabList::StaticClass, TEXT("UWidgetTabList"), &Z_Registration_Info_UClass_UWidgetTabList, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWidgetTabList), 1961281592U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetTabList_h__Script_GameUserInterfaceSystem_1737350753(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetTabList_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetTabList_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
