// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/Options/ListEntries/WidgetListEntryString.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeWidgetListEntryString() {}

// ********** Begin Cross Module References ********************************************************
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataString_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetButton_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetListEntry();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetListEntryString();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetListEntryString_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetRotator_NoRegister();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UWidgetListEntryString ***************************************************
void UWidgetListEntryString::StaticRegisterNativesUWidgetListEntryString()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UWidgetListEntryString;
UClass* UWidgetListEntryString::GetPrivateStaticClass()
{
	using TClass = UWidgetListEntryString;
	if (!Z_Registration_Info_UClass_UWidgetListEntryString.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("WidgetListEntryString"),
			Z_Registration_Info_UClass_UWidgetListEntryString.InnerSingleton,
			StaticRegisterNativesUWidgetListEntryString,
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
	return Z_Registration_Info_UClass_UWidgetListEntryString.InnerSingleton;
}
UClass* Z_Construct_UClass_UWidgetListEntryString_NoRegister()
{
	return UWidgetListEntryString::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UWidgetListEntryString_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisableNativeTick", "" },
		{ "IncludePath", "Widgets/Options/ListEntries/WidgetListEntryString.h" },
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntryString.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommonButton_PreviousOption_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "BindWidget", "" },
		{ "Category", "WidgetListEntryString" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//***** Bound Widgets ***** //\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntryString.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Bound Widgets *****" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommonRotator_AvailableOptions_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "BindWidget", "" },
		{ "Category", "WidgetListEntryString" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntryString.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommonButton_NextOption_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "BindWidget", "" },
		{ "Category", "WidgetListEntryString" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntryString.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CachedOwningStringDataObject_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//***** Bound Widgets ***** //\n" },
#endif
		{ "ModuleRelativePath", "Public/Widgets/Options/ListEntries/WidgetListEntryString.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Bound Widgets *****" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CommonButton_PreviousOption;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CommonRotator_AvailableOptions;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CommonButton_NextOption;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CachedOwningStringDataObject;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWidgetListEntryString>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetListEntryString_Statics::NewProp_CommonButton_PreviousOption = { "CommonButton_PreviousOption", nullptr, (EPropertyFlags)0x004000000008001c, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetListEntryString, CommonButton_PreviousOption), Z_Construct_UClass_UWidgetButton_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommonButton_PreviousOption_MetaData), NewProp_CommonButton_PreviousOption_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetListEntryString_Statics::NewProp_CommonRotator_AvailableOptions = { "CommonRotator_AvailableOptions", nullptr, (EPropertyFlags)0x004000000008001c, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetListEntryString, CommonRotator_AvailableOptions), Z_Construct_UClass_UWidgetRotator_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommonRotator_AvailableOptions_MetaData), NewProp_CommonRotator_AvailableOptions_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetListEntryString_Statics::NewProp_CommonButton_NextOption = { "CommonButton_NextOption", nullptr, (EPropertyFlags)0x004000000008001c, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetListEntryString, CommonButton_NextOption), Z_Construct_UClass_UWidgetButton_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommonButton_NextOption_MetaData), NewProp_CommonButton_NextOption_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetListEntryString_Statics::NewProp_CachedOwningStringDataObject = { "CachedOwningStringDataObject", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetListEntryString, CachedOwningStringDataObject), Z_Construct_UClass_UListDataString_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CachedOwningStringDataObject_MetaData), NewProp_CachedOwningStringDataObject_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UWidgetListEntryString_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetListEntryString_Statics::NewProp_CommonButton_PreviousOption,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetListEntryString_Statics::NewProp_CommonRotator_AvailableOptions,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetListEntryString_Statics::NewProp_CommonButton_NextOption,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetListEntryString_Statics::NewProp_CachedOwningStringDataObject,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListEntryString_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UWidgetListEntryString_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UWidgetListEntry,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListEntryString_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UWidgetListEntryString_Statics::ClassParams = {
	&UWidgetListEntryString::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UWidgetListEntryString_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListEntryString_Statics::PropPointers),
	0,
	0x00B010A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListEntryString_Statics::Class_MetaDataParams), Z_Construct_UClass_UWidgetListEntryString_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UWidgetListEntryString()
{
	if (!Z_Registration_Info_UClass_UWidgetListEntryString.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWidgetListEntryString.OuterSingleton, Z_Construct_UClass_UWidgetListEntryString_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UWidgetListEntryString.OuterSingleton;
}
UWidgetListEntryString::UWidgetListEntryString(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UWidgetListEntryString);
UWidgetListEntryString::~UWidgetListEntryString() {}
// ********** End Class UWidgetListEntryString *****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntryString_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWidgetListEntryString, UWidgetListEntryString::StaticClass, TEXT("UWidgetListEntryString"), &Z_Registration_Info_UClass_UWidgetListEntryString, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWidgetListEntryString), 2837089176U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntryString_h__Script_GameUserInterfaceSystem_2271892838(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntryString_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_ListEntries_WidgetListEntryString_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
