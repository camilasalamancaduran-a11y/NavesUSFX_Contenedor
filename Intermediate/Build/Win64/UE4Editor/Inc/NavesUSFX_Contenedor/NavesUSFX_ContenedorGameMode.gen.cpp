// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX_Contenedor/NavesUSFX_ContenedorGameMode.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNavesUSFX_ContenedorGameMode() {}
// Cross Module References
	NAVESUSFX_CONTENEDOR_API UClass* Z_Construct_UClass_ANavesUSFX_ContenedorGameMode_NoRegister();
	NAVESUSFX_CONTENEDOR_API UClass* Z_Construct_UClass_ANavesUSFX_ContenedorGameMode();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX_Contenedor();
// End Cross Module References
	void ANavesUSFX_ContenedorGameMode::StaticRegisterNativesANavesUSFX_ContenedorGameMode()
	{
	}
	UClass* Z_Construct_UClass_ANavesUSFX_ContenedorGameMode_NoRegister()
	{
		return ANavesUSFX_ContenedorGameMode::StaticClass();
	}
	struct Z_Construct_UClass_ANavesUSFX_ContenedorGameMode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ANavesUSFX_ContenedorGameMode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX_Contenedor,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANavesUSFX_ContenedorGameMode_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering Utilities|Transformation" },
		{ "IncludePath", "NavesUSFX_ContenedorGameMode.h" },
		{ "ModuleRelativePath", "NavesUSFX_ContenedorGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ANavesUSFX_ContenedorGameMode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANavesUSFX_ContenedorGameMode>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ANavesUSFX_ContenedorGameMode_Statics::ClassParams = {
		&ANavesUSFX_ContenedorGameMode::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x008802ACu,
		METADATA_PARAMS(Z_Construct_UClass_ANavesUSFX_ContenedorGameMode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ANavesUSFX_ContenedorGameMode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ANavesUSFX_ContenedorGameMode()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ANavesUSFX_ContenedorGameMode_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ANavesUSFX_ContenedorGameMode, 977716376);
	template<> NAVESUSFX_CONTENEDOR_API UClass* StaticClass<ANavesUSFX_ContenedorGameMode>()
	{
		return ANavesUSFX_ContenedorGameMode::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ANavesUSFX_ContenedorGameMode(Z_Construct_UClass_ANavesUSFX_ContenedorGameMode, &ANavesUSFX_ContenedorGameMode::StaticClass, TEXT("/Script/NavesUSFX_Contenedor"), TEXT("ANavesUSFX_ContenedorGameMode"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ANavesUSFX_ContenedorGameMode);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
