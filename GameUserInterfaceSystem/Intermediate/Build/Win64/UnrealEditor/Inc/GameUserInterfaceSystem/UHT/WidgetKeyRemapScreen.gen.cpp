// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/Options/WidgetKeyRemapScreen.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeWidgetKeyRemapScreen() {}

// ********** Begin Cross Module References ********************************************************
COMMONUI_API UClass* Z_Construct_UClass_UCommonRichTextBlock_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetActivatable();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetKeyRemapScreen();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetKeyRemapScreen_NoRegister();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UWidgetKeyRemapScreen ****************************************************
void UWidgetKeyRemapScreen::StaticRegisterNativesUWidgetKeyRemapScreen()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UWidgetKeyRemapScreen;
UClass* UWidgetKeyRemapScreen::GetPrivateStaticClass()
{
	using TClass = UWidgetKeyRemapScreen;
	if (!Z_Registration_Info_UClass_UWidgetKeyRemapScreen.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("WidgetKeyRemapScreen"),
			Z_Registration_Info_UClass_UWidgetKeyRemapScreen.InnerSingleton,
			StaticRegisterNativesUWidgetKeyRemapScreen,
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
	return Z_Registration_Info_UClass_UWidgetKeyRemapScreen.InnerSingleton;
}
UClass* Z_Construct_UClass_UWidgetKeyRemapScreen_NoRegister()
{
	return UWidgetKeyRemapScreen::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UWidgetKeyRemapScreen_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisableNativeTick", "" },
		{ "IncludePath", "Widgets/Options/WidgetKeyRemapScreen.h" },
		{ "ModuleRelativePath", "Public/Widgets/Options/WidgetKeyRemapScreen.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommonRichText_RemapMessage_MetaData[] = {
		{ "BindWidget", "" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//***** Bound Widgets ***** //\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/Options/WidgetKeyRemapScreen.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Bound Widgets *****" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CommonRichText_RemapMessage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWidgetKeyRemapScreen>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetKeyRemapScreen_Statics::NewProp_CommonRichText_RemapMessage = { "CommonRichText_RemapMessage", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetKeyRemapScreen, CommonRichText_RemapMessage), Z_Construct_UClass_UCommonRichTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommonRichText_RemapMessage_MetaData), NewProp_CommonRichText_RemapMessage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UWidgetKeyRemapScreen_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetKeyRemapScreen_Statics::NewProp_CommonRichText_RemapMessage,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetKeyRemapScreen_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UWidgetKeyRemapScreen_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UWidgetActivatable,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetKeyRemapScreen_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UWidgetKeyRemapScreen_Statics::ClassParams = {
	&UWidgetKeyRemapScreen::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UWidgetKeyRemapScreen_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetKeyRemapScreen_Statics::PropPointers),
	0,
	0x00B010A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetKeyRemapScreen_Statics::Class_MetaDataParams), Z_Construct_UClass_UWidgetKeyRemapScreen_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UWidgetKeyRemapScreen()
{
	if (!Z_Registration_Info_UClass_UWidgetKeyRemapScreen.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWidgetKeyRemapScreen.OuterSingleton, Z_Construct_UClass_UWidgetKeyRemapScreen_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UWidgetKeyRemapScreen.OuterSingleton;
}
UWidgetKeyRemapScreen::UWidgetKeyRemapScreen(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UWidgetKeyRemapScreen);
UWidgetKeyRemapScreen::~UWidgetKeyRemapScreen() {}
// ********** End Class UWidgetKeyRemapScreen ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetKeyRemapScreen_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWidgetKeyRemapScreen, UWidgetKeyRemapScreen::StaticClass, TEXT("UWidgetKeyRemapScreen"), &Z_Registration_Info_UClass_UWidgetKeyRemapScreen, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWidgetKeyRemapScreen), 1966654098U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetKeyRemapScreen_h__Script_GameUserInterfaceSystem_3798797183(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetKeyRemapScreen_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetKeyRemapScreen_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
