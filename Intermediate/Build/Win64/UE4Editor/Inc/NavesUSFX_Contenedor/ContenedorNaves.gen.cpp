// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX_Contenedor/ContenedorNaves.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeContenedorNaves() {}
// Cross Module References
	NAVESUSFX_CONTENEDOR_API UClass* Z_Construct_UClass_AContenedorNaves_NoRegister();
	NAVESUSFX_CONTENEDOR_API UClass* Z_Construct_UClass_AContenedorNaves();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX_Contenedor();
	COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
	NAVESUSFX_CONTENEDOR_API UClass* Z_Construct_UClass_ANave_NoRegister();
// End Cross Module References
	void AContenedorNaves::StaticRegisterNativesAContenedorNaves()
	{
	}
	UClass* Z_Construct_UClass_AContenedorNaves_NoRegister()
	{
		return AContenedorNaves::StaticClass();
	}
	struct Z_Construct_UClass_AContenedorNaves_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_ClaseNave_MetaData[];
#endif
		static const UE4CodeGen_Private::FClassPropertyParams NewProp_ClaseNave;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AContenedorNaves_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX_Contenedor,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AContenedorNaves_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "ContenedorNaves.h" },
		{ "ModuleRelativePath", "ContenedorNaves.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AContenedorNaves_Statics::NewProp_ClaseNave_MetaData[] = {
		{ "Category", "ContenedorNaves" },
		{ "ModuleRelativePath", "ContenedorNaves.h" },
	};
#endif
	const UE4CodeGen_Private::FClassPropertyParams Z_Construct_UClass_AContenedorNaves_Statics::NewProp_ClaseNave = { "ClaseNave", nullptr, (EPropertyFlags)0x0014000000000001, UE4CodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AContenedorNaves, ClaseNave), Z_Construct_UClass_ANave_NoRegister, Z_Construct_UClass_UClass, METADATA_PARAMS(Z_Construct_UClass_AContenedorNaves_Statics::NewProp_ClaseNave_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AContenedorNaves_Statics::NewProp_ClaseNave_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AContenedorNaves_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AContenedorNaves_Statics::NewProp_ClaseNave,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AContenedorNaves_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AContenedorNaves>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AContenedorNaves_Statics::ClassParams = {
		&AContenedorNaves::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AContenedorNaves_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AContenedorNaves_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AContenedorNaves_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AContenedorNaves_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AContenedorNaves()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AContenedorNaves_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AContenedorNaves, 2547189309);
	template<> NAVESUSFX_CONTENEDOR_API UClass* StaticClass<AContenedorNaves>()
	{
		return AContenedorNaves::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AContenedorNaves(Z_Construct_UClass_AContenedorNaves, &AContenedorNaves::StaticClass, TEXT("/Script/NavesUSFX_Contenedor"), TEXT("AContenedorNaves"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AContenedorNaves);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
