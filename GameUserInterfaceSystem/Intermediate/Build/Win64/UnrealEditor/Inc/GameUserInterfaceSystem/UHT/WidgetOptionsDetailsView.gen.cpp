// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/Options/WidgetOptionsDetailsView.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeWidgetOptionsDetailsView() {}

// ********** Begin Cross Module References ********************************************************
COMMONUI_API UClass* Z_Construct_UClass_UCommonLazyImage_NoRegister();
COMMONUI_API UClass* Z_Construct_UClass_UCommonRichTextBlock_NoRegister();
COMMONUI_API UClass* Z_Construct_UClass_UCommonTextBlock_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetOptionsDetailsView();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetOptionsDetailsView_NoRegister();
UMG_API UClass* Z_Construct_UClass_UUserWidget();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UWidgetOptionsDetailsView ************************************************
void UWidgetOptionsDetailsView::StaticRegisterNativesUWidgetOptionsDetailsView()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UWidgetOptionsDetailsView;
UClass* UWidgetOptionsDetailsView::GetPrivateStaticClass()
{
	using TClass = UWidgetOptionsDetailsView;
	if (!Z_Registration_Info_UClass_UWidgetOptionsDetailsView.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("WidgetOptionsDetailsView"),
			Z_Registration_Info_UClass_UWidgetOptionsDetailsView.InnerSingleton,
			StaticRegisterNativesUWidgetOptionsDetailsView,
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
	return Z_Registration_Info_UClass_UWidgetOptionsDetailsView.InnerSingleton;
}
UClass* Z_Construct_UClass_UWidgetOptionsDetailsView_NoRegister()
{
	return UWidgetOptionsDetailsView::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UWidgetOptionsDetailsView_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisableNativeTick", "" },
		{ "IncludePath", "Widgets/Options/WidgetOptionsDetailsView.h" },
		{ "ModuleRelativePath", "Public/Widgets/Options/WidgetOptionsDetailsView.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommonTextBlock_Title_MetaData[] = {
		{ "BindWidget", "" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//***** Bound Widgets *****//\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/Options/WidgetOptionsDetailsView.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "* Bound Widgets ****/" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommonLazyImage_DescriptionImage_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/Options/WidgetOptionsDetailsView.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommonRichText_Description_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/Options/WidgetOptionsDetailsView.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommonRichText_DynamicDetails_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/Options/WidgetOptionsDetailsView.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CommonRichText_DisabledReason_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Widgets/Options/WidgetOptionsDetailsView.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CommonTextBlock_Title;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CommonLazyImage_DescriptionImage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CommonRichText_Description;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CommonRichText_DynamicDetails;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CommonRichText_DisabledReason;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWidgetOptionsDetailsView>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::NewProp_CommonTextBlock_Title = { "CommonTextBlock_Title", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetOptionsDetailsView, CommonTextBlock_Title), Z_Construct_UClass_UCommonTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommonTextBlock_Title_MetaData), NewProp_CommonTextBlock_Title_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::NewProp_CommonLazyImage_DescriptionImage = { "CommonLazyImage_DescriptionImage", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetOptionsDetailsView, CommonLazyImage_DescriptionImage), Z_Construct_UClass_UCommonLazyImage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommonLazyImage_DescriptionImage_MetaData), NewProp_CommonLazyImage_DescriptionImage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::NewProp_CommonRichText_Description = { "CommonRichText_Description", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetOptionsDetailsView, CommonRichText_Description), Z_Construct_UClass_UCommonRichTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommonRichText_Description_MetaData), NewProp_CommonRichText_Description_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::NewProp_CommonRichText_DynamicDetails = { "CommonRichText_DynamicDetails", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetOptionsDetailsView, CommonRichText_DynamicDetails), Z_Construct_UClass_UCommonRichTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommonRichText_DynamicDetails_MetaData), NewProp_CommonRichText_DynamicDetails_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::NewProp_CommonRichText_DisabledReason = { "CommonRichText_DisabledReason", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWidgetOptionsDetailsView, CommonRichText_DisabledReason), Z_Construct_UClass_UCommonRichTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CommonRichText_DisabledReason_MetaData), NewProp_CommonRichText_DisabledReason_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::NewProp_CommonTextBlock_Title,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::NewProp_CommonLazyImage_DescriptionImage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::NewProp_CommonRichText_Description,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::NewProp_CommonRichText_DynamicDetails,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::NewProp_CommonRichText_DisabledReason,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UUserWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::ClassParams = {
	&UWidgetOptionsDetailsView::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::PropPointers),
	0,
	0x00B010A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::Class_MetaDataParams), Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UWidgetOptionsDetailsView()
{
	if (!Z_Registration_Info_UClass_UWidgetOptionsDetailsView.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWidgetOptionsDetailsView.OuterSingleton, Z_Construct_UClass_UWidgetOptionsDetailsView_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UWidgetOptionsDetailsView.OuterSingleton;
}
UWidgetOptionsDetailsView::UWidgetOptionsDetailsView(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UWidgetOptionsDetailsView);
UWidgetOptionsDetailsView::~UWidgetOptionsDetailsView() {}
// ********** End Class UWidgetOptionsDetailsView **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetOptionsDetailsView_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWidgetOptionsDetailsView, UWidgetOptionsDetailsView::StaticClass, TEXT("UWidgetOptionsDetailsView"), &Z_Registration_Info_UClass_UWidgetOptionsDetailsView, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWidgetOptionsDetailsView), 1254229485U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetOptionsDetailsView_h__Script_GameUserInterfaceSystem_1988281895(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetOptionsDetailsView_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_WidgetOptionsDetailsView_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
