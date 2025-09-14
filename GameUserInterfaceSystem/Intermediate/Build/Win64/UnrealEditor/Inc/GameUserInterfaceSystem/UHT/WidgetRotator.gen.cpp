// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/WidgetRotator.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeWidgetRotator() {}

// ********** Begin Cross Module References ********************************************************
COMMONUI_API UClass* Z_Construct_UClass_UCommonRotator();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetRotator();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UWidgetRotator_NoRegister();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UWidgetRotator ***********************************************************
void UWidgetRotator::StaticRegisterNativesUWidgetRotator()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UWidgetRotator;
UClass* UWidgetRotator::GetPrivateStaticClass()
{
	using TClass = UWidgetRotator;
	if (!Z_Registration_Info_UClass_UWidgetRotator.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("WidgetRotator"),
			Z_Registration_Info_UClass_UWidgetRotator.InnerSingleton,
			StaticRegisterNativesUWidgetRotator,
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
	return Z_Registration_Info_UClass_UWidgetRotator.InnerSingleton;
}
UClass* Z_Construct_UClass_UWidgetRotator_NoRegister()
{
	return UWidgetRotator::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UWidgetRotator_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisableNativeTick", "" },
		{ "IncludePath", "Widgets/WidgetRotator.h" },
		{ "ModuleRelativePath", "Public/Widgets/WidgetRotator.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWidgetRotator>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UWidgetRotator_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UCommonRotator,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetRotator_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UWidgetRotator_Statics::ClassParams = {
	&UWidgetRotator::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x00B010A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UWidgetRotator_Statics::Class_MetaDataParams), Z_Construct_UClass_UWidgetRotator_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UWidgetRotator()
{
	if (!Z_Registration_Info_UClass_UWidgetRotator.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWidgetRotator.OuterSingleton, Z_Construct_UClass_UWidgetRotator_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UWidgetRotator.OuterSingleton;
}
UWidgetRotator::UWidgetRotator(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UWidgetRotator);
UWidgetRotator::~UWidgetRotator() {}
// ********** End Class UWidgetRotator *************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetRotator_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWidgetRotator, UWidgetRotator::StaticClass, TEXT("UWidgetRotator"), &Z_Registration_Info_UClass_UWidgetRotator, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWidgetRotator), 3469496917U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetRotator_h__Script_GameUserInterfaceSystem_2246577329(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetRotator_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_WidgetRotator_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
