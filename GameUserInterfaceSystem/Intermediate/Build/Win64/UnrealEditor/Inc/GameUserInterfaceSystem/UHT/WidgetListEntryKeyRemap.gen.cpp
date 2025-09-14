// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/Options/ListEntries/WidgetListEntryKeyRemap.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeWidgetListEntryKeyRemap() {}

// ********** Begin Cross Module References ********************************************************
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataKeyRemap_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetButton_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetListEntry();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetListEntryKeyRemap();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetListEntryKeyRemap_NoRegister();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UWidgetListEntryKeyRemap *************************************************
void UWidgetListEntryKeyRemap::StaticRegisterNativesUWidgetListEntryKeyRemap()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UWidgetListEntryKeyRemap;
UClass* UWidgetListEntryKeyRemap::GetPrivateStaticClass()
{
	using TClass = UWidgetListEntryKeyRemap;
	if (!Z_Registration_Info_UClass_UWidgetListEntryKeyRemap.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("WidgetListEntryKeyRemap"),
			Z_Registration_Info_UClass_UWidgetListEntryKeyRemap.InnerSingleton,
			StaticRegisterNativesUWidgetListEntryKeyRemap,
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
	return Z_Registration_Info_UClass_UWidgetListEntryKeyRemap.InnerSingleton;
}
UClass* Z_Construct_UClass_UWidgetListEntryKeyRemap_NoRegister()
{
	return UWidgetListEntryKeyRemap::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UWidgetListEntryKeyRemap_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisableNativeTick", "" },
		{ "IncludePath", "Widgets/Options/ListEntries/WidgetListEntryKeyRemap.h" },
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntryKeyRemap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommonButton_RemapKey_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "BindWidget", "" },
		{ "Category", "WidgetListEntryKeyRemap" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//***** Bound Widgets ***** //\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntryKeyRemap.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Bound Widgets *****" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommonButton_ResetKeyBinding_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "BindWidget", "" },
		{ "Category", "WidgetListEntryKeyRemap" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntryKeyRemap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CachedOwningKeyRemapDataObject_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//***** Bound Widgets ***** //\n" },
#endif
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntryKeyRemap.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Bound Widgets *****" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CommonButton_RemapKey;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CommonButton_ResetKeyBinding;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CachedOwningKeyRemapDataObject;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWidgetListEntryKeyRemap>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetListEntryKeyRemap_Statics::NewProp_CommonButton_RemapKey = { "CommonButton_RemapKey", nullptr, (EPropertyFlags)0x004000000008001c, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetListEntryKeyRemap, CommonButton_RemapKey), Z_Construct_UClass_UWidgetButton_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommonButton_RemapKey_MetaData), NewProp_CommonButton_RemapKey_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetListEntryKeyRemap_Statics::NewProp_CommonButton_ResetKeyBinding = { "CommonButton_ResetKeyBinding", nullptr, (EPropertyFlags)0x004000000008001c, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetListEntryKeyRemap, CommonButton_ResetKeyBinding), Z_Construct_UClass_UWidgetButton_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommonButton_ResetKeyBinding_MetaData), NewProp_CommonButton_ResetKeyBinding_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetListEntryKeyRemap_Statics::NewProp_CachedOwningKeyRemapDataObject = { "CachedOwningKeyRemapDataObject", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetListEntryKeyRemap, CachedOwningKeyRemapDataObject), Z_Construct_UClass_UListDataKeyRemap_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CachedOwningKeyRemapDataObject_MetaData), NewProp_CachedOwningKeyRemapDataObject_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UWidgetListEntryKeyRemap_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetListEntryKeyRemap_Statics::NewProp_CommonButton_RemapKey,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetListEntryKeyRemap_Statics::NewProp_CommonButton_ResetKeyBinding,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetListEntryKeyRemap_Statics::NewProp_CachedOwningKeyRemapDataObject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListEntryKeyRemap_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UWidgetListEntryKeyRemap_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UWidgetListEntry,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListEntryKeyRemap_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UWidgetListEntryKeyRemap_Statics::ClassParams = {
	&UWidgetListEntryKeyRemap::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UWidgetListEntryKeyRemap_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListEntryKeyRemap_Statics::PropPointers),
	0,
	0x00B010A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListEntryKeyRemap_Statics::Class_MetaDataParams), Z_Construct_UClass_UWidgetListEntryKeyRemap_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UWidgetListEntryKeyRemap()
{
	if (!Z_Registration_Info_UClass_UWidgetListEntryKeyRemap.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWidgetListEntryKeyRemap.OuterSingleton, Z_Construct_UClass_UWidgetListEntryKeyRemap_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UWidgetListEntryKeyRemap.OuterSingleton;
}
UWidgetListEntryKeyRemap::UWidgetListEntryKeyRemap(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UWidgetListEntryKeyRemap);
UWidgetListEntryKeyRemap::~UWidgetListEntryKeyRemap() {}
// ********** End Class UWidgetListEntryKeyRemap ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntryKeyRemap_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWidgetListEntryKeyRemap, UWidgetListEntryKeyRemap::StaticClass, TEXT("UWidgetListEntryKeyRemap"), &Z_Registration_Info_UClass_UWidgetListEntryKeyRemap, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWidgetListEntryKeyRemap), 1431937616U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntryKeyRemap_h__Script_GameUserInterfaceSystem_903089203(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntryKeyRemap_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntryKeyRemap_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
