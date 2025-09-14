// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/WidgetListView.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeWidgetListView() {}

// ********** Begin Cross Module References ********************************************************
COMMONUI_API UClass* Z_Construct_UClass_UCommonListView();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UDataListEntryMapping_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetListView();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetListView_NoRegister();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UWidgetListView **********************************************************
void UWidgetListView::StaticRegisterNativesUWidgetListView()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UWidgetListView;
UClass* UWidgetListView::GetPrivateStaticClass()
{
	using TClass = UWidgetListView;
	if (!Z_Registration_Info_UClass_UWidgetListView.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("WidgetListView"),
			Z_Registration_Info_UClass_UWidgetListView.InnerSingleton,
			StaticRegisterNativesUWidgetListView,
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
	return Z_Registration_Info_UClass_UWidgetListView.InnerSingleton;
}
UClass* Z_Construct_UClass_UWidgetListView_NoRegister()
{
	return UWidgetListView::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UWidgetListView_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Widgets/WidgetListView.h" },
		{ "ModuleRelativePath", "Public/Widgets/WidgetListView.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DataListEntryMapping_MetaData[] = {
		{ "Category", "List View Settings" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// End UWidget Interface\n" },
#endif
		{ "ModuleRelativePath", "Public/Widgets/WidgetListView.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "End UWidget Interface" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DataListEntryMapping;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWidgetListView>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetListView_Statics::NewProp_DataListEntryMapping = { "DataListEntryMapping", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetListView, DataListEntryMapping), Z_Construct_UClass_UDataListEntryMapping_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DataListEntryMapping_MetaData), NewProp_DataListEntryMapping_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UWidgetListView_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetListView_Statics::NewProp_DataListEntryMapping,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListView_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UWidgetListView_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UCommonListView,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListView_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UWidgetListView_Statics::ClassParams = {
	&UWidgetListView::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UWidgetListView_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListView_Statics::PropPointers),
	0,
	0x00B000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetListView_Statics::Class_MetaDataParams), Z_Construct_UClass_UWidgetListView_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UWidgetListView()
{
	if (!Z_Registration_Info_UClass_UWidgetListView.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWidgetListView.OuterSingleton, Z_Construct_UClass_UWidgetListView_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UWidgetListView.OuterSingleton;
}
UWidgetListView::UWidgetListView(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UWidgetListView);
UWidgetListView::~UWidgetListView() {}
// ********** End Class UWidgetListView ************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetListView_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWidgetListView, UWidgetListView::StaticClass, TEXT("UWidgetListView"), &Z_Registration_Info_UClass_UWidgetListView, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWidgetListView), 3936511945U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetListView_h__Script_GameUserInterfaceSystem_2156183058(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetListView_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetListView_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
