// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "CH2_1_CPP/AMyActor.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAMyActor() {}

// Begin Cross Module References
CH2_1_CPP_API UClass* Z_Construct_UClass_AAMyActor();
CH2_1_CPP_API UClass* Z_Construct_UClass_AAMyActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AActor();
UPackage* Z_Construct_UPackage__Script_CH2_1_CPP();
// End Cross Module References

// Begin Class AAMyActor
void AAMyActor::StaticRegisterNativesAAMyActor()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AAMyActor);
UClass* Z_Construct_UClass_AAMyActor_NoRegister()
{
	return AAMyActor::StaticClass();
}
struct Z_Construct_UClass_AAMyActor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "AMyActor.h" },
		{ "ModuleRelativePath", "AMyActor.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAMyActor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AAMyActor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_CH2_1_CPP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AAMyActor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AAMyActor_Statics::ClassParams = {
	&AAMyActor::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AAMyActor_Statics::Class_MetaDataParams), Z_Construct_UClass_AAMyActor_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AAMyActor()
{
	if (!Z_Registration_Info_UClass_AAMyActor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AAMyActor.OuterSingleton, Z_Construct_UClass_AAMyActor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AAMyActor.OuterSingleton;
}
template<> CH2_1_CPP_API UClass* StaticClass<AAMyActor>()
{
	return AAMyActor::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AAMyActor);
AAMyActor::~AAMyActor() {}
// End Class AAMyActor

// Begin Registration
struct Z_CompiledInDeferFile_FID_UnrealProject_CH2_1_CPP_Source_CH2_1_CPP_AMyActor_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AAMyActor, AAMyActor::StaticClass, TEXT("AAMyActor"), &Z_Registration_Info_UClass_AAMyActor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AAMyActor), 4087035665U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_UnrealProject_CH2_1_CPP_Source_CH2_1_CPP_AMyActor_h_2670128113(TEXT("/Script/CH2_1_CPP"),
	Z_CompiledInDeferFile_FID_UnrealProject_CH2_1_CPP_Source_CH2_1_CPP_AMyActor_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_UnrealProject_CH2_1_CPP_Source_CH2_1_CPP_AMyActor_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
