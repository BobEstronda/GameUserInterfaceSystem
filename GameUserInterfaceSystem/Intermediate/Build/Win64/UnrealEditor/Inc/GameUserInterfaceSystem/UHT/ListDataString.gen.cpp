// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/Options/Data/ListDataString.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeListDataString() {}

// ********** Begin Cross Module References ********************************************************
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataString();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataString_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataStringBool();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataStringBool_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataStringEnum();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataStringEnum_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataStringInteger();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataStringInteger_NoRegister();
GAMEUSERINTERFACESYSTEM_API UClass* Z_Construct_UClass_UListDataValue();
UPackage* Z_Construct_UPackage__Script_GameUserInterfaceSystem();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UListDataString **********************************************************
void UListDataString::StaticRegisterNativesUListDataString()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UListDataString;
UClass* UListDataString::GetPrivateStaticClass()
{
	using TClass = UListDataString;
	if (!Z_Registration_Info_UClass_UListDataString.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("ListDataString"),
			Z_Registration_Info_UClass_UListDataString.InnerSingleton,
			StaticRegisterNativesUListDataString,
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
	return Z_Registration_Info_UClass_UListDataString.InnerSingleton;
}
UClass* Z_Construct_UClass_UListDataString_NoRegister()
{
	return UListDataString::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UListDataString_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Widgets/Options/Data/ListDataString.h" },
		{ "ModuleRelativePath", "Public/Widgets/Options/Data/ListDataString.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UListDataString>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UListDataString_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UListDataValue,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UListDataString_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UListDataString_Statics::ClassParams = {
	&UListDataString::StaticClass,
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
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UListDataString_Statics::Class_MetaDataParams), Z_Construct_UClass_UListDataString_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UListDataString()
{
	if (!Z_Registration_Info_UClass_UListDataString.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UListDataString.OuterSingleton, Z_Construct_UClass_UListDataString_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UListDataString.OuterSingleton;
}
UListDataString::UListDataString(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UListDataString);
UListDataString::~UListDataString() {}
// ********** End Class UListDataString ************************************************************

// ********** Begin Class UListDataStringBool ******************************************************
void UListDataStringBool::StaticRegisterNativesUListDataStringBool()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UListDataStringBool;
UClass* UListDataStringBool::GetPrivateStaticClass()
{
	using TClass = UListDataStringBool;
	if (!Z_Registration_Info_UClass_UListDataStringBool.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("ListDataStringBool"),
			Z_Registration_Info_UClass_UListDataStringBool.InnerSingleton,
			StaticRegisterNativesUListDataStringBool,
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
	return Z_Registration_Info_UClass_UListDataStringBool.InnerSingleton;
}
UClass* Z_Construct_UClass_UListDataStringBool_NoRegister()
{
	return UListDataStringBool::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UListDataStringBool_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Widgets/Options/Data/ListDataString.h" },
		{ "ModuleRelativePath", "Public/Widgets/Options/Data/ListDataString.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UListDataStringBool>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UListDataStringBool_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UListDataString,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UListDataStringBool_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UListDataStringBool_Statics::ClassParams = {
	&UListDataStringBool::StaticClass,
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
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UListDataStringBool_Statics::Class_MetaDataParams), Z_Construct_UClass_UListDataStringBool_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UListDataStringBool()
{
	if (!Z_Registration_Info_UClass_UListDataStringBool.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UListDataStringBool.OuterSingleton, Z_Construct_UClass_UListDataStringBool_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UListDataStringBool.OuterSingleton;
}
UListDataStringBool::UListDataStringBool(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UListDataStringBool);
UListDataStringBool::~UListDataStringBool() {}
// ********** End Class UListDataStringBool ********************************************************

// ********** Begin Class UListDataStringEnum ******************************************************
void UListDataStringEnum::StaticRegisterNativesUListDataStringEnum()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UListDataStringEnum;
UClass* UListDataStringEnum::GetPrivateStaticClass()
{
	using TClass = UListDataStringEnum;
	if (!Z_Registration_Info_UClass_UListDataStringEnum.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("ListDataStringEnum"),
			Z_Registration_Info_UClass_UListDataStringEnum.InnerSingleton,
			StaticRegisterNativesUListDataStringEnum,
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
	return Z_Registration_Info_UClass_UListDataStringEnum.InnerSingleton;
}
UClass* Z_Construct_UClass_UListDataStringEnum_NoRegister()
{
	return UListDataStringEnum::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UListDataStringEnum_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Widgets/Options/Data/ListDataString.h" },
		{ "ModuleRelativePath", "Public/Widgets/Options/Data/ListDataString.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UListDataStringEnum>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UListDataStringEnum_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UListDataString,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UListDataStringEnum_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UListDataStringEnum_Statics::ClassParams = {
	&UListDataStringEnum::StaticClass,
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
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UListDataStringEnum_Statics::Class_MetaDataParams), Z_Construct_UClass_UListDataStringEnum_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UListDataStringEnum()
{
	if (!Z_Registration_Info_UClass_UListDataStringEnum.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UListDataStringEnum.OuterSingleton, Z_Construct_UClass_UListDataStringEnum_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UListDataStringEnum.OuterSingleton;
}
UListDataStringEnum::UListDataStringEnum(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UListDataStringEnum);
UListDataStringEnum::~UListDataStringEnum() {}
// ********** End Class UListDataStringEnum ********************************************************

// ********** Begin Class UListDataStringInteger ***************************************************
void UListDataStringInteger::StaticRegisterNativesUListDataStringInteger()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UListDataStringInteger;
UClass* UListDataStringInteger::GetPrivateStaticClass()
{
	using TClass = UListDataStringInteger;
	if (!Z_Registration_Info_UClass_UListDataStringInteger.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("ListDataStringInteger"),
			Z_Registration_Info_UClass_UListDataStringInteger.InnerSingleton,
			StaticRegisterNativesUListDataStringInteger,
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
	return Z_Registration_Info_UClass_UListDataStringInteger.InnerSingleton;
}
UClass* Z_Construct_UClass_UListDataStringInteger_NoRegister()
{
	return UListDataStringInteger::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UListDataStringInteger_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Widgets/Options/Data/ListDataString.h" },
		{ "ModuleRelativePath", "Public/Widgets/Options/Data/ListDataString.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UListDataStringInteger>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UListDataStringInteger_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UListDataString,
	(UObject* (*)())Z_Construct_UPackage__Script_GameUserInterfaceSystem,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UListDataStringInteger_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UListDataStringInteger_Statics::ClassParams = {
	&UListDataStringInteger::StaticClass,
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
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UListDataStringInteger_Statics::Class_MetaDataParams), Z_Construct_UClass_UListDataStringInteger_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UListDataStringInteger()
{
	if (!Z_Registration_Info_UClass_UListDataStringInteger.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UListDataStringInteger.OuterSingleton, Z_Construct_UClass_UListDataStringInteger_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UListDataStringInteger.OuterSingleton;
}
UListDataStringInteger::UListDataStringInteger(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UListDataStringInteger);
UListDataStringInteger::~UListDataStringInteger() {}
// ********** End Class UListDataStringInteger *****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataString_h__Script_GameUserInterfaceSystem_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UListDataString, UListDataString::StaticClass, TEXT("UListDataString"), &Z_Registration_Info_UClass_UListDataString, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UListDataString), 1610311701U) },
		{ Z_Construct_UClass_UListDataStringBool, UListDataStringBool::StaticClass, TEXT("UListDataStringBool"), &Z_Registration_Info_UClass_UListDataStringBool, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UListDataStringBool), 1574728139U) },
		{ Z_Construct_UClass_UListDataStringEnum, UListDataStringEnum::StaticClass, TEXT("UListDataStringEnum"), &Z_Registration_Info_UClass_UListDataStringEnum, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UListDataStringEnum), 916440177U) },
		{ Z_Construct_UClass_UListDataStringInteger, UListDataStringInteger::StaticClass, TEXT("UListDataStringInteger"), &Z_Registration_Info_UClass_UListDataStringInteger, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UListDataStringInteger), 1888516547U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataString_h__Script_GameUserInterfaceSystem_2534760156(TEXT("/Script/GameUserInterfaceSystem"),
	Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataString_h__Script_GameUserInterfaceSystem_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_ProjectsUnreal_SecretMissions_Plugins_GameUserInterfaceSystem_Source_GameUserInterfaceSystem_Public_Widgets_Options_Data_ListDataString_h__Script_GameUserInterfaceSystem_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
