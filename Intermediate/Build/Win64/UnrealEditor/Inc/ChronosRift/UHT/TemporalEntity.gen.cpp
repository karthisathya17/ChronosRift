// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ChronosRift/TemporalEntity.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTemporalEntity() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FGuid(ETypeConstructPhase);
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FTransform(ETypeConstructPhase);
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UBoxComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_USceneComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_ChronosRift(ETypeConstructPhase);
CHRONOSRIFT_API UEnum* Z_Construct_UEnum_ChronosRift_ETemporalBlockReason(ETypeConstructPhase);
CHRONOSRIFT_API UEnum* Z_Construct_UEnum_ChronosRift_ETemporalForm(ETypeConstructPhase);
CHRONOSRIFT_API UClass* Z_Construct_UClass_ATemporalEntity(ETypeConstructPhase);
CHRONOSRIFT_API UScriptStruct* Z_Construct_UScriptStruct_FTemporalEntityPersistentState(ETypeConstructPhase);
CHRONOSRIFT_API UScriptStruct* Z_Construct_UScriptStruct_FTemporalFormHistory(ETypeConstructPhase);
CHRONOSRIFT_API UScriptStruct* Z_Construct_UScriptStruct_FTemporalFormSnapshot(ETypeConstructPhase);
CHRONOSRIFT_API UScriptStruct* Z_Construct_UScriptStruct_FTemporalHistorySample(ETypeConstructPhase);
CHRONOSRIFT_API UScriptStruct* Z_Construct_UScriptStruct_FTemporalTransitionAnchor(ETypeConstructPhase);
CHRONOSRIFT_API UClass* Z_Construct_UClass_ATemporalEntity(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETemporalForm *************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_ChronosRift_ETemporalForm_Statics
template<> CHRONOSRIFT_NON_ATTRIBUTED_API UEnum* StaticEnum<ETemporalForm>()
{
	return Z_Construct_UEnum_ChronosRift_ETemporalForm(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Future.Name", "ETemporalForm::Future" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
		{ "Past.Name", "ETemporalForm::Past" },
		{ "Present.Name", "ETemporalForm::Present" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETemporalForm::Past", (int64)ETemporalForm::Past },
		{ "ETemporalForm::Present", (int64)ETemporalForm::Present },
		{ "ETemporalForm::Future", (int64)ETemporalForm::Future },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_ChronosRift,
	nullptr,
	"ETemporalForm",
	"ETemporalForm",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETemporalForm;
UEnum* Z_Construct_UEnum_ChronosRift_ETemporalForm(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETemporalForm.OuterSingleton)
		{
			ZRIE_ETemporalForm.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_ChronosRift_ETemporalForm, (UObject*)Z_Construct_UPackage__Script_ChronosRift(ETypeConstructPhase::Outer), TEXT("ETemporalForm"));
		}
		return ZRIE_ETemporalForm.OuterSingleton;
	}
	if (!ZRIE_ETemporalForm.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETemporalForm.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETemporalForm.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETemporalForm ***************************************************************

// ********** Begin Enum ETemporalBlockReason ******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_ChronosRift_ETemporalBlockReason_Statics
template<> CHRONOSRIFT_NON_ATTRIBUTED_API UEnum* StaticEnum<ETemporalBlockReason>()
{
	return Z_Construct_UEnum_ChronosRift_ETemporalBlockReason(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Anchored.Name", "ETemporalBlockReason::Anchored" },
		{ "BlueprintType", "true" },
		{ "DestinationBlocked.Name", "ETemporalBlockReason::DestinationBlocked" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
		{ "None.Name", "ETemporalBlockReason::None" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETemporalBlockReason::None", (int64)ETemporalBlockReason::None },
		{ "ETemporalBlockReason::DestinationBlocked", (int64)ETemporalBlockReason::DestinationBlocked },
		{ "ETemporalBlockReason::Anchored", (int64)ETemporalBlockReason::Anchored },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_ChronosRift,
	nullptr,
	"ETemporalBlockReason",
	"ETemporalBlockReason",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETemporalBlockReason;
UEnum* Z_Construct_UEnum_ChronosRift_ETemporalBlockReason(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETemporalBlockReason.OuterSingleton)
		{
			ZRIE_ETemporalBlockReason.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_ChronosRift_ETemporalBlockReason, (UObject*)Z_Construct_UPackage__Script_ChronosRift(ETypeConstructPhase::Outer), TEXT("ETemporalBlockReason"));
		}
		return ZRIE_ETemporalBlockReason.OuterSingleton;
	}
	if (!ZRIE_ETemporalBlockReason.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETemporalBlockReason.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETemporalBlockReason.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETemporalBlockReason ********************************************************

// ********** Begin ScriptStruct FTemporalFormSnapshot *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FTemporalFormSnapshot_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FTemporalFormSnapshot>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FTemporalFormSnapshot); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bValid_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldTransform_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LinearVelocity_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AngularVelocityRadians_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HealthFraction_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ClampMax", "1.0" },
		{ "ClampMin", "0.0" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FTemporalFormSnapshot constinit property declarations *************
	static void NewProp_bValid_SetBit(void* Obj)
	{
		((FTemporalFormSnapshot*)Obj)->bValid = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bValid;
	static const UECodeGen_Private::FStructPropertyParams NewProp_WorldTransform;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LinearVelocity;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AngularVelocityRadians;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HealthFraction;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FTemporalFormSnapshot constinit property declarations ***************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTemporalFormSnapshot>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FTemporalFormSnapshot Property Definitions ************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bValid = { "bValid", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FTemporalFormSnapshot), &UHT_STATICS::NewProp_bValid_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bValid_MetaData), NewProp_bValid_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_WorldTransform = { "WorldTransform", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalFormSnapshot, WorldTransform), Z_Construct_UScriptStruct_FTransform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldTransform_MetaData), NewProp_WorldTransform_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_LinearVelocity = { "LinearVelocity", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalFormSnapshot, LinearVelocity), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LinearVelocity_MetaData), NewProp_LinearVelocity_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_AngularVelocityRadians = { "AngularVelocityRadians", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalFormSnapshot, AngularVelocityRadians), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AngularVelocityRadians_MetaData), NewProp_AngularVelocityRadians_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_HealthFraction = { "HealthFraction", nullptr, (EPropertyFlags)0x0010000001000005, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalFormSnapshot, HealthFraction), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HealthFraction_MetaData), NewProp_HealthFraction_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bValid,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldTransform,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LinearVelocity,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AngularVelocityRadians,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HealthFraction,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FTemporalFormSnapshot Property Definitions **************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_ChronosRift,
	nullptr,
	&NewStructOps,
	"TemporalFormSnapshot",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FTemporalFormSnapshot>(),
	alignof(FTemporalFormSnapshot),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTemporalFormSnapshot;
UScriptStruct* Z_Construct_UScriptStruct_FTemporalFormSnapshot(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FTemporalFormSnapshot.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FTemporalFormSnapshot.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTemporalFormSnapshot, (UObject*)Z_Construct_UPackage__Script_ChronosRift(ETypeConstructPhase::Outer), TEXT("TemporalFormSnapshot"));
		}
		return Z_Registration_Info_UScriptStruct_FTemporalFormSnapshot.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FTemporalFormSnapshot.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTemporalFormSnapshot.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FTemporalFormSnapshot.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FTemporalFormSnapshot ***********************************************

// ********** Begin ScriptStruct FTemporalHistorySample ********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FTemporalHistorySample_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FTemporalHistorySample>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FTemporalHistorySample); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TimeSeconds_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldTransform_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LinearVelocity_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AngularVelocityRadians_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FTemporalHistorySample constinit property declarations ************
	static const UECodeGen_Private::FDoublePropertyParams NewProp_TimeSeconds;
	static const UECodeGen_Private::FStructPropertyParams NewProp_WorldTransform;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LinearVelocity;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AngularVelocityRadians;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FTemporalHistorySample constinit property declarations **************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTemporalHistorySample>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FTemporalHistorySample Property Definitions ***********************
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_TimeSeconds = { "TimeSeconds", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalHistorySample, TimeSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimeSeconds_MetaData), NewProp_TimeSeconds_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_WorldTransform = { "WorldTransform", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalHistorySample, WorldTransform), Z_Construct_UScriptStruct_FTransform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldTransform_MetaData), NewProp_WorldTransform_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_LinearVelocity = { "LinearVelocity", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalHistorySample, LinearVelocity), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LinearVelocity_MetaData), NewProp_LinearVelocity_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_AngularVelocityRadians = { "AngularVelocityRadians", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalHistorySample, AngularVelocityRadians), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AngularVelocityRadians_MetaData), NewProp_AngularVelocityRadians_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TimeSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldTransform,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LinearVelocity,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AngularVelocityRadians,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FTemporalHistorySample Property Definitions *************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_ChronosRift,
	nullptr,
	&NewStructOps,
	"TemporalHistorySample",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FTemporalHistorySample>(),
	alignof(FTemporalHistorySample),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTemporalHistorySample;
UScriptStruct* Z_Construct_UScriptStruct_FTemporalHistorySample(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FTemporalHistorySample.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FTemporalHistorySample.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTemporalHistorySample, (UObject*)Z_Construct_UPackage__Script_ChronosRift(ETypeConstructPhase::Outer), TEXT("TemporalHistorySample"));
		}
		return Z_Registration_Info_UScriptStruct_FTemporalHistorySample.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FTemporalHistorySample.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTemporalHistorySample.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FTemporalHistorySample.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FTemporalHistorySample **********************************************

// ********** Begin ScriptStruct FTemporalFormHistory **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FTemporalFormHistory_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FTemporalFormHistory>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FTemporalFormHistory); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Samples_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NextWriteIndex_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NumValidSamples_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FTemporalFormHistory constinit property declarations **************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Samples_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Samples;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NextWriteIndex;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NumValidSamples;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FTemporalFormHistory constinit property declarations ****************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTemporalFormHistory>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FTemporalFormHistory Property Definitions *************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Samples_Inner = { "Samples", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FTemporalHistorySample, METADATA_PARAMS(0, nullptr) }; // 61be2ef607a75beda33847c37406d1e1b665f907
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Samples = { "Samples", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalFormHistory, Samples), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Samples_MetaData), NewProp_Samples_MetaData) }; // 61be2ef607a75beda33847c37406d1e1b665f907
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_NextWriteIndex = { "NextWriteIndex", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalFormHistory, NextWriteIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NextWriteIndex_MetaData), NewProp_NextWriteIndex_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_NumValidSamples = { "NumValidSamples", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalFormHistory, NumValidSamples), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NumValidSamples_MetaData), NewProp_NumValidSamples_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Samples_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Samples,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NextWriteIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NumValidSamples,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FTemporalFormHistory Property Definitions ***************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_ChronosRift,
	nullptr,
	&NewStructOps,
	"TemporalFormHistory",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FTemporalFormHistory>(),
	alignof(FTemporalFormHistory),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTemporalFormHistory;
UScriptStruct* Z_Construct_UScriptStruct_FTemporalFormHistory(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FTemporalFormHistory.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FTemporalFormHistory.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTemporalFormHistory, (UObject*)Z_Construct_UPackage__Script_ChronosRift(ETypeConstructPhase::Outer), TEXT("TemporalFormHistory"));
		}
		return Z_Registration_Info_UScriptStruct_FTemporalFormHistory.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FTemporalFormHistory.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTemporalFormHistory.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FTemporalFormHistory.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FTemporalFormHistory ************************************************

// ********** Begin ScriptStruct FTemporalTransitionAnchor *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FTemporalTransitionAnchor_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FTemporalTransitionAnchor>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FTemporalTransitionAnchor); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bValid_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SourceForm_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DestinationForm_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TCL_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RecordingTimeSeconds_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HandoffSample_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FTemporalTransitionAnchor constinit property declarations *********
	static void NewProp_bValid_SetBit(void* Obj)
	{
		((FTemporalTransitionAnchor*)Obj)->bValid = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bValid;
	static const UECodeGen_Private::FBytePropertyParams NewProp_SourceForm_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_SourceForm;
	static const UECodeGen_Private::FBytePropertyParams NewProp_DestinationForm_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_DestinationForm;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TCL;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_RecordingTimeSeconds;
	static const UECodeGen_Private::FStructPropertyParams NewProp_HandoffSample;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FTemporalTransitionAnchor constinit property declarations ***********
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTemporalTransitionAnchor>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FTemporalTransitionAnchor Property Definitions ********************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bValid = { "bValid", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FTemporalTransitionAnchor), &UHT_STATICS::NewProp_bValid_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bValid_MetaData), NewProp_bValid_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_SourceForm_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_SourceForm = { "SourceForm", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalTransitionAnchor, SourceForm), Z_Construct_UEnum_ChronosRift_ETemporalForm, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourceForm_MetaData), NewProp_SourceForm_MetaData) }; // 012a2907036bd92493882c3c0c2caa4e48e67273
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_DestinationForm_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_DestinationForm = { "DestinationForm", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalTransitionAnchor, DestinationForm), Z_Construct_UEnum_ChronosRift_ETemporalForm, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DestinationForm_MetaData), NewProp_DestinationForm_MetaData) }; // 012a2907036bd92493882c3c0c2caa4e48e67273
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_TCL = { "TCL", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalTransitionAnchor, TCL), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TCL_MetaData), NewProp_TCL_MetaData) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_RecordingTimeSeconds = { "RecordingTimeSeconds", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalTransitionAnchor, RecordingTimeSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RecordingTimeSeconds_MetaData), NewProp_RecordingTimeSeconds_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_HandoffSample = { "HandoffSample", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalTransitionAnchor, HandoffSample), Z_Construct_UScriptStruct_FTemporalHistorySample, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HandoffSample_MetaData), NewProp_HandoffSample_MetaData) }; // 61be2ef607a75beda33847c37406d1e1b665f907
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bValid,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SourceForm_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SourceForm,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DestinationForm_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DestinationForm,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TCL,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RecordingTimeSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HandoffSample,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FTemporalTransitionAnchor Property Definitions **********************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_ChronosRift,
	nullptr,
	&NewStructOps,
	"TemporalTransitionAnchor",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FTemporalTransitionAnchor>(),
	alignof(FTemporalTransitionAnchor),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTemporalTransitionAnchor;
UScriptStruct* Z_Construct_UScriptStruct_FTemporalTransitionAnchor(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FTemporalTransitionAnchor.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FTemporalTransitionAnchor.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTemporalTransitionAnchor, (UObject*)Z_Construct_UPackage__Script_ChronosRift(ETypeConstructPhase::Outer), TEXT("TemporalTransitionAnchor"));
		}
		return Z_Registration_Info_UScriptStruct_FTemporalTransitionAnchor.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FTemporalTransitionAnchor.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTemporalTransitionAnchor.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FTemporalTransitionAnchor.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FTemporalTransitionAnchor *******************************************

// ********** Begin ScriptStruct FTemporalEntityPersistentState ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FTemporalEntityPersistentState_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FTemporalEntityPersistentState>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FTemporalEntityPersistentState); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EntityId_MetaData[] = {
		{ "Category", "Chronos Rift|Save" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldTransform_MetaData[] = {
		{ "Category", "Chronos Rift|Save" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TemporalCharge_MetaData[] = {
		{ "Category", "Chronos Rift|Save" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ActiveForm_MetaData[] = {
		{ "Category", "Chronos Rift|Save" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsAnchored_MetaData[] = {
		{ "Category", "Chronos Rift|Save" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LastBlockReason_MetaData[] = {
		{ "Category", "Chronos Rift|Save" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PuzzleVariables_MetaData[] = {
		{ "Category", "Chronos Rift|Save" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FormSnapshots_MetaData[] = {
		{ "Category", "Chronos Rift|Save" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FormHistories_MetaData[] = {
		{ "Category", "Chronos Rift|Save" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LastTransitionAnchor_MetaData[] = {
		{ "Category", "Chronos Rift|Save" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HistoryClockSeconds_MetaData[] = {
		{ "Category", "Chronos Rift|Save" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HistorySampleAccumulator_MetaData[] = {
		{ "Category", "Chronos Rift|Save" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PrototypeMotionVelocity_MetaData[] = {
		{ "Category", "Chronos Rift|Save" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bHasVolatileReturnState_MetaData[] = {
		{ "Category", "Chronos Rift|Save" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VolatileReturnTCL_MetaData[] = {
		{ "Category", "Chronos Rift|Save" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FTemporalEntityPersistentState constinit property declarations ****
	static const UECodeGen_Private::FStructPropertyParams NewProp_EntityId;
	static const UECodeGen_Private::FStructPropertyParams NewProp_WorldTransform;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TemporalCharge;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ActiveForm_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ActiveForm;
	static void NewProp_bIsAnchored_SetBit(void* Obj)
	{
		((FTemporalEntityPersistentState*)Obj)->bIsAnchored = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsAnchored;
	static const UECodeGen_Private::FBytePropertyParams NewProp_LastBlockReason_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_LastBlockReason;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_PuzzleVariables_ValueProp;
	static const UECodeGen_Private::FNamePropertyParams NewProp_PuzzleVariables_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_PuzzleVariables;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FormSnapshots_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_FormSnapshots;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FormHistories_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_FormHistories;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LastTransitionAnchor;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_HistoryClockSeconds;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HistorySampleAccumulator;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PrototypeMotionVelocity;
	static void NewProp_bHasVolatileReturnState_SetBit(void* Obj)
	{
		((FTemporalEntityPersistentState*)Obj)->bHasVolatileReturnState = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bHasVolatileReturnState;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_VolatileReturnTCL;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FTemporalEntityPersistentState constinit property declarations ******
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTemporalEntityPersistentState>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FTemporalEntityPersistentState Property Definitions ***************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_EntityId = { "EntityId", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalEntityPersistentState, EntityId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EntityId_MetaData), NewProp_EntityId_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_WorldTransform = { "WorldTransform", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalEntityPersistentState, WorldTransform), Z_Construct_UScriptStruct_FTransform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldTransform_MetaData), NewProp_WorldTransform_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_TemporalCharge = { "TemporalCharge", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalEntityPersistentState, TemporalCharge), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TemporalCharge_MetaData), NewProp_TemporalCharge_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ActiveForm_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ActiveForm = { "ActiveForm", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalEntityPersistentState, ActiveForm), Z_Construct_UEnum_ChronosRift_ETemporalForm, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ActiveForm_MetaData), NewProp_ActiveForm_MetaData) }; // 012a2907036bd92493882c3c0c2caa4e48e67273
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsAnchored = { "bIsAnchored", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FTemporalEntityPersistentState), &UHT_STATICS::NewProp_bIsAnchored_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsAnchored_MetaData), NewProp_bIsAnchored_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_LastBlockReason_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_LastBlockReason = { "LastBlockReason", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalEntityPersistentState, LastBlockReason), Z_Construct_UEnum_ChronosRift_ETemporalBlockReason, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LastBlockReason_MetaData), NewProp_LastBlockReason_MetaData) }; // 7c53bfbafdbf5f34bb86b725ba0633b3c85659f2
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_PuzzleVariables_ValueProp = { "PuzzleVariables", nullptr, (EPropertyFlags)0x0000000000020001, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_PuzzleVariables_Key_KeyProp = { "PuzzleVariables_Key", nullptr, (EPropertyFlags)0x0000000000020001, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_PuzzleVariables = { "PuzzleVariables", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalEntityPersistentState, PuzzleVariables), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PuzzleVariables_MetaData), NewProp_PuzzleVariables_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_FormSnapshots_Inner = { "FormSnapshots", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FTemporalFormSnapshot, METADATA_PARAMS(0, nullptr) }; // 9e62265882eee9476f25b20fcccdd0d9e0cf9598
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_FormSnapshots = { "FormSnapshots", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalEntityPersistentState, FormSnapshots), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FormSnapshots_MetaData), NewProp_FormSnapshots_MetaData) }; // 9e62265882eee9476f25b20fcccdd0d9e0cf9598
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_FormHistories_Inner = { "FormHistories", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FTemporalFormHistory, METADATA_PARAMS(0, nullptr) }; // e5e3abbb862211f384ba369d26da99f890c7b545
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_FormHistories = { "FormHistories", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalEntityPersistentState, FormHistories), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FormHistories_MetaData), NewProp_FormHistories_MetaData) }; // e5e3abbb862211f384ba369d26da99f890c7b545
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_LastTransitionAnchor = { "LastTransitionAnchor", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalEntityPersistentState, LastTransitionAnchor), Z_Construct_UScriptStruct_FTemporalTransitionAnchor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LastTransitionAnchor_MetaData), NewProp_LastTransitionAnchor_MetaData) }; // 0ba3460d99c5e073f2dd9cd78bfdec0b635d57e8
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_HistoryClockSeconds = { "HistoryClockSeconds", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalEntityPersistentState, HistoryClockSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HistoryClockSeconds_MetaData), NewProp_HistoryClockSeconds_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_HistorySampleAccumulator = { "HistorySampleAccumulator", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalEntityPersistentState, HistorySampleAccumulator), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HistorySampleAccumulator_MetaData), NewProp_HistorySampleAccumulator_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_PrototypeMotionVelocity = { "PrototypeMotionVelocity", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalEntityPersistentState, PrototypeMotionVelocity), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PrototypeMotionVelocity_MetaData), NewProp_PrototypeMotionVelocity_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bHasVolatileReturnState = { "bHasVolatileReturnState", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FTemporalEntityPersistentState), &UHT_STATICS::NewProp_bHasVolatileReturnState_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bHasVolatileReturnState_MetaData), NewProp_bHasVolatileReturnState_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_VolatileReturnTCL = { "VolatileReturnTCL", nullptr, (EPropertyFlags)0x0010000001020015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalEntityPersistentState, VolatileReturnTCL), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VolatileReturnTCL_MetaData), NewProp_VolatileReturnTCL_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EntityId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldTransform,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TemporalCharge,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ActiveForm_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ActiveForm,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsAnchored,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LastBlockReason_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LastBlockReason,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PuzzleVariables_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PuzzleVariables_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PuzzleVariables,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FormSnapshots_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FormSnapshots,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FormHistories_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FormHistories,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LastTransitionAnchor,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HistoryClockSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HistorySampleAccumulator,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PrototypeMotionVelocity,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bHasVolatileReturnState,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_VolatileReturnTCL,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FTemporalEntityPersistentState Property Definitions *****************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_ChronosRift,
	nullptr,
	&NewStructOps,
	"TemporalEntityPersistentState",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FTemporalEntityPersistentState>(),
	alignof(FTemporalEntityPersistentState),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTemporalEntityPersistentState;
UScriptStruct* Z_Construct_UScriptStruct_FTemporalEntityPersistentState(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FTemporalEntityPersistentState.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FTemporalEntityPersistentState.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTemporalEntityPersistentState, (UObject*)Z_Construct_UPackage__Script_ChronosRift(ETypeConstructPhase::Outer), TEXT("TemporalEntityPersistentState"));
		}
		return Z_Registration_Info_UScriptStruct_FTemporalEntityPersistentState.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FTemporalEntityPersistentState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTemporalEntityPersistentState.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FTemporalEntityPersistentState.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FTemporalEntityPersistentState **************************************

// ********** Begin Class ATemporalEntity Function AdvanceHistoryReplay ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_AdvanceHistoryReplay_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventAdvanceHistoryReplay_Parms
	{
		float DeltaSeconds;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function AdvanceHistoryReplay constinit property declarations ******************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DeltaSeconds;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TemporalEntity_eventAdvanceHistoryReplay_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function AdvanceHistoryReplay constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function AdvanceHistoryReplay Property Definitions *****************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_DeltaSeconds = { "DeltaSeconds", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventAdvanceHistoryReplay_Parms, DeltaSeconds), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TemporalEntity_eventAdvanceHistoryReplay_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DeltaSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function AdvanceHistoryReplay Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "AdvanceHistoryReplay", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventAdvanceHistoryReplay_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventAdvanceHistoryReplay_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_AdvanceHistoryReplay(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execAdvanceHistoryReplay)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_DeltaSeconds);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AdvanceHistoryReplay(Z_Param_DeltaSeconds);
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function AdvanceHistoryReplay ******************************

// ********** Begin Class ATemporalEntity Function BeginHistoryReplay ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_BeginHistoryReplay_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventBeginHistoryReplay_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function BeginHistoryReplay constinit property declarations ********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TemporalEntity_eventBeginHistoryReplay_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function BeginHistoryReplay constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function BeginHistoryReplay Property Definitions *******************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TemporalEntity_eventBeginHistoryReplay_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function BeginHistoryReplay Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "BeginHistoryReplay", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventBeginHistoryReplay_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventBeginHistoryReplay_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_BeginHistoryReplay(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execBeginHistoryReplay)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->BeginHistoryReplay();
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function BeginHistoryReplay ********************************

// ********** Begin Class ATemporalEntity Function DisruptAnchor ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_DisruptAnchor_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function DisruptAnchor constinit property declarations *************************
// ********** End Function DisruptAnchor constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "DisruptAnchor", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ATemporalEntity_DisruptAnchor(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execDisruptAnchor)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DisruptAnchor();
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function DisruptAnchor *************************************

// ********** Begin Class ATemporalEntity Function EndHistoryReplay ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_EndHistoryReplay_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventEndHistoryReplay_Parms
	{
		bool bInheritRecordedVelocity;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
		{ "CPP_Default_bInheritRecordedVelocity", "true" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function EndHistoryReplay constinit property declarations **********************
	static void NewProp_bInheritRecordedVelocity_SetBit(void* Obj)
	{
		((TemporalEntity_eventEndHistoryReplay_Parms*)Obj)->bInheritRecordedVelocity = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInheritRecordedVelocity;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function EndHistoryReplay constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function EndHistoryReplay Property Definitions *********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bInheritRecordedVelocity = { "bInheritRecordedVelocity", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TemporalEntity_eventEndHistoryReplay_Parms), &UHT_STATICS::NewProp_bInheritRecordedVelocity_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bInheritRecordedVelocity,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function EndHistoryReplay Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "EndHistoryReplay", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventEndHistoryReplay_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventEndHistoryReplay_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_EndHistoryReplay(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execEndHistoryReplay)
{
	P_GET_UBOOL(Z_Param_bInheritRecordedVelocity);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->EndHistoryReplay(Z_Param_bInheritRecordedVelocity);
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function EndHistoryReplay **********************************

// ********** Begin Class ATemporalEntity Function ExportPersistentState ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_ExportPersistentState_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventExportPersistentState_Parms
	{
		FTemporalEntityPersistentState OutState;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|Save" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ExportPersistentState constinit property declarations *****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutState;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ExportPersistentState constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ExportPersistentState Property Definitions ****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OutState = { "OutState", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventExportPersistentState_Parms, OutState), Z_Construct_UScriptStruct_FTemporalEntityPersistentState, METADATA_PARAMS(0, nullptr) }; // 40a75f88179c3029fad53857a78e842f5deecf2e
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutState,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ExportPersistentState Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "ExportPersistentState", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventExportPersistentState_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventExportPersistentState_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_ExportPersistentState(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execExportPersistentState)
{
	P_GET_STRUCT_REF(FTemporalEntityPersistentState,Z_Param_Out_OutState);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ExportPersistentState(Z_Param_Out_OutState);
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function ExportPersistentState *****************************

// ********** Begin Class ATemporalEntity Function GetActiveForm ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_GetActiveForm_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventGetActiveForm_Parms
	{
		ETemporalForm ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetActiveForm constinit property declarations *************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetActiveForm constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetActiveForm Property Definitions ************************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventGetActiveForm_Parms, ReturnValue), Z_Construct_UEnum_ChronosRift_ETemporalForm, METADATA_PARAMS(0, nullptr) }; // 012a2907036bd92493882c3c0c2caa4e48e67273
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetActiveForm Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "GetActiveForm", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventGetActiveForm_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventGetActiveForm_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_GetActiveForm(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execGetActiveForm)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ETemporalForm*)Z_Param__Result=P_THIS->GetActiveForm();
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function GetActiveForm *************************************

// ********** Begin Class ATemporalEntity Function GetAvailableHistorySeconds **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_GetAvailableHistorySeconds_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventGetAvailableHistorySeconds_Parms
	{
		ETemporalForm Form;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAvailableHistorySeconds constinit property declarations ************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Form_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Form;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAvailableHistorySeconds constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAvailableHistorySeconds Property Definitions ***********************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Form_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Form = { "Form", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventGetAvailableHistorySeconds_Parms, Form), Z_Construct_UEnum_ChronosRift_ETemporalForm, METADATA_PARAMS(0, nullptr) }; // 012a2907036bd92493882c3c0c2caa4e48e67273
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventGetAvailableHistorySeconds_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Form_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Form,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetAvailableHistorySeconds Property Definitions *************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "GetAvailableHistorySeconds", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventGetAvailableHistorySeconds_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventGetAvailableHistorySeconds_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_GetAvailableHistorySeconds(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execGetAvailableHistorySeconds)
{
	P_GET_ENUM(ETemporalForm,Z_Param_Form);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAvailableHistorySeconds(ETemporalForm(Z_Param_Form));
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function GetAvailableHistorySeconds ************************

// ********** Begin Class ATemporalEntity Function GetHistoryBufferBytes ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_GetHistoryBufferBytes_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventGetHistoryBufferBytes_Parms
	{
		int64 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetHistoryBufferBytes constinit property declarations *****************
	static const UECodeGen_Private::FInt64PropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetHistoryBufferBytes constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetHistoryBufferBytes Property Definitions ****************************
const UECodeGen_Private::FInt64PropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int64, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventGetHistoryBufferBytes_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetHistoryBufferBytes Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "GetHistoryBufferBytes", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventGetHistoryBufferBytes_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventGetHistoryBufferBytes_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_GetHistoryBufferBytes(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execGetHistoryBufferBytes)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int64*)Z_Param__Result=P_THIS->GetHistoryBufferBytes();
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function GetHistoryBufferBytes *****************************

// ********** Begin Class ATemporalEntity Function GetHistorySample ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_GetHistorySample_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventGetHistorySample_Parms
	{
		ETemporalForm Form;
		float SecondsBack;
		FTemporalHistorySample OutSample;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Read an interpolated sample by age (0 = newest), without reversing Chaos simulation. */" },
#endif
		{ "ModuleRelativePath", "TemporalEntity.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Read an interpolated sample by age (0 = newest), without reversing Chaos simulation." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function GetHistorySample constinit property declarations **********************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Form_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Form;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SecondsBack;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutSample;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TemporalEntity_eventGetHistorySample_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetHistorySample constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetHistorySample Property Definitions *********************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Form_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Form = { "Form", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventGetHistorySample_Parms, Form), Z_Construct_UEnum_ChronosRift_ETemporalForm, METADATA_PARAMS(0, nullptr) }; // 012a2907036bd92493882c3c0c2caa4e48e67273
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_SecondsBack = { "SecondsBack", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventGetHistorySample_Parms, SecondsBack), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OutSample = { "OutSample", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventGetHistorySample_Parms, OutSample), Z_Construct_UScriptStruct_FTemporalHistorySample, METADATA_PARAMS(0, nullptr) }; // 61be2ef607a75beda33847c37406d1e1b665f907
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TemporalEntity_eventGetHistorySample_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Form_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Form,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SecondsBack,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OutSample,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetHistorySample Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "GetHistorySample", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventGetHistorySample_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventGetHistorySample_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_GetHistorySample(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execGetHistorySample)
{
	P_GET_ENUM(ETemporalForm,Z_Param_Form);
	P_GET_PROPERTY(FFloatProperty,Z_Param_SecondsBack);
	P_GET_STRUCT_REF(FTemporalHistorySample,Z_Param_Out_OutSample);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->GetHistorySample(ETemporalForm(Z_Param_Form),Z_Param_SecondsBack,Z_Param_Out_OutSample);
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function GetHistorySample **********************************

// ********** Begin Class ATemporalEntity Function GetHistorySampleCount ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_GetHistorySampleCount_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventGetHistorySampleCount_Parms
	{
		ETemporalForm Form;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetHistorySampleCount constinit property declarations *****************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Form_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Form;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetHistorySampleCount constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetHistorySampleCount Property Definitions ****************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Form_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Form = { "Form", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventGetHistorySampleCount_Parms, Form), Z_Construct_UEnum_ChronosRift_ETemporalForm, METADATA_PARAMS(0, nullptr) }; // 012a2907036bd92493882c3c0c2caa4e48e67273
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventGetHistorySampleCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Form_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Form,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetHistorySampleCount Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "GetHistorySampleCount", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventGetHistorySampleCount_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventGetHistorySampleCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_GetHistorySampleCount(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execGetHistorySampleCount)
{
	P_GET_ENUM(ETemporalForm,Z_Param_Form);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetHistorySampleCount(ETemporalForm(Z_Param_Form));
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function GetHistorySampleCount *****************************

// ********** Begin Class ATemporalEntity Function GetLastBlockReason ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_GetLastBlockReason_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventGetLastBlockReason_Parms
	{
		ETemporalBlockReason ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetLastBlockReason constinit property declarations ********************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetLastBlockReason constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetLastBlockReason Property Definitions *******************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventGetLastBlockReason_Parms, ReturnValue), Z_Construct_UEnum_ChronosRift_ETemporalBlockReason, METADATA_PARAMS(0, nullptr) }; // 7c53bfbafdbf5f34bb86b725ba0633b3c85659f2
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetLastBlockReason Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "GetLastBlockReason", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventGetLastBlockReason_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventGetLastBlockReason_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_GetLastBlockReason(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execGetLastBlockReason)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ETemporalBlockReason*)Z_Param__Result=P_THIS->GetLastBlockReason();
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function GetLastBlockReason ********************************

// ********** Begin Class ATemporalEntity Function GetLastTransitionAnchor *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_GetLastTransitionAnchor_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventGetLastTransitionAnchor_Parms
	{
		FTemporalTransitionAnchor ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetLastTransitionAnchor constinit property declarations ***************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetLastTransitionAnchor constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetLastTransitionAnchor Property Definitions **************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventGetLastTransitionAnchor_Parms, ReturnValue), Z_Construct_UScriptStruct_FTemporalTransitionAnchor, METADATA_PARAMS(0, nullptr) }; // 0ba3460d99c5e073f2dd9cd78bfdec0b635d57e8
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetLastTransitionAnchor Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "GetLastTransitionAnchor", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventGetLastTransitionAnchor_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventGetLastTransitionAnchor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_GetLastTransitionAnchor(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execGetLastTransitionAnchor)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FTemporalTransitionAnchor*)Z_Param__Result=P_THIS->GetLastTransitionAnchor();
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function GetLastTransitionAnchor ***************************

// ********** Begin Class ATemporalEntity Function GetMorphProgress ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_GetMorphProgress_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventGetMorphProgress_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetMorphProgress constinit property declarations **********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetMorphProgress constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetMorphProgress Property Definitions *********************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventGetMorphProgress_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetMorphProgress Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "GetMorphProgress", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventGetMorphProgress_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventGetMorphProgress_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_GetMorphProgress(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execGetMorphProgress)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMorphProgress();
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function GetMorphProgress **********************************

// ********** Begin Class ATemporalEntity Function GetPrototypeMotionSpeed *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_GetPrototypeMotionSpeed_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventGetPrototypeMotionSpeed_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|Motion" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetPrototypeMotionSpeed constinit property declarations ***************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetPrototypeMotionSpeed constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetPrototypeMotionSpeed Property Definitions **************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventGetPrototypeMotionSpeed_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetPrototypeMotionSpeed Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "GetPrototypeMotionSpeed", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventGetPrototypeMotionSpeed_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventGetPrototypeMotionSpeed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_GetPrototypeMotionSpeed(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execGetPrototypeMotionSpeed)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetPrototypeMotionSpeed();
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function GetPrototypeMotionSpeed ***************************

// ********** Begin Class ATemporalEntity Function GetTemporalCharge *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_GetTemporalCharge_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventGetTemporalCharge_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTemporalCharge constinit property declarations *********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTemporalCharge constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTemporalCharge Property Definitions ********************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventGetTemporalCharge_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTemporalCharge Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "GetTemporalCharge", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventGetTemporalCharge_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventGetTemporalCharge_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_GetTemporalCharge(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execGetTemporalCharge)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetTemporalCharge();
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function GetTemporalCharge *********************************

// ********** Begin Class ATemporalEntity Function GetTemporalEntityId *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_GetTemporalEntityId_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventGetTemporalEntityId_Parms
	{
		FGuid ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTemporalEntityId constinit property declarations *******************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTemporalEntityId constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTemporalEntityId Property Definitions ******************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventGetTemporalEntityId_Parms, ReturnValue), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTemporalEntityId Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "GetTemporalEntityId", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventGetTemporalEntityId_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventGetTemporalEntityId_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_GetTemporalEntityId(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execGetTemporalEntityId)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FGuid*)Z_Param__Result=P_THIS->GetTemporalEntityId();
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function GetTemporalEntityId *******************************

// ********** Begin Class ATemporalEntity Function IsAnchored **************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_IsAnchored_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventIsAnchored_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsAnchored constinit property declarations ****************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TemporalEntity_eventIsAnchored_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsAnchored constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsAnchored Property Definitions ***************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TemporalEntity_eventIsAnchored_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsAnchored Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "IsAnchored", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventIsAnchored_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventIsAnchored_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_IsAnchored(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execIsAnchored)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsAnchored();
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function IsAnchored ****************************************

// ********** Begin Class ATemporalEntity Function IsHistoryReplayActive ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_IsHistoryReplayActive_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventIsHistoryReplayActive_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsHistoryReplayActive constinit property declarations *****************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TemporalEntity_eventIsHistoryReplayActive_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsHistoryReplayActive constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsHistoryReplayActive Property Definitions ****************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TemporalEntity_eventIsHistoryReplayActive_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsHistoryReplayActive Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "IsHistoryReplayActive", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventIsHistoryReplayActive_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventIsHistoryReplayActive_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_IsHistoryReplayActive(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execIsHistoryReplayActive)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsHistoryReplayActive();
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function IsHistoryReplayActive *****************************

// ********** Begin Class ATemporalEntity Function LaunchPrototypeMotion ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_LaunchPrototypeMotion_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventLaunchPrototypeMotion_Parms
	{
		FVector WorldVelocity;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|Motion" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function LaunchPrototypeMotion constinit property declarations *****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_WorldVelocity;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function LaunchPrototypeMotion constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function LaunchPrototypeMotion Property Definitions ****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_WorldVelocity = { "WorldVelocity", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventLaunchPrototypeMotion_Parms, WorldVelocity), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldVelocity,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function LaunchPrototypeMotion Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "LaunchPrototypeMotion", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventLaunchPrototypeMotion_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventLaunchPrototypeMotion_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_LaunchPrototypeMotion(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execLaunchPrototypeMotion)
{
	P_GET_STRUCT(FVector,Z_Param_WorldVelocity);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->LaunchPrototypeMotion(Z_Param_WorldVelocity);
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function LaunchPrototypeMotion *****************************

// ********** Begin Class ATemporalEntity Function OnTemporalTransitionBlocked *********************
struct TemporalEntity_eventOnTemporalTransitionBlocked_Parms
{
	ETemporalForm RequestedForm;
	ETemporalBlockReason Reason;
};
static FName NAME_ATemporalEntity_OnTemporalTransitionBlocked = FName(TEXT("OnTemporalTransitionBlocked"));
void ATemporalEntity::OnTemporalTransitionBlocked(ETemporalForm RequestedForm, ETemporalBlockReason Reason)
{
	TemporalEntity_eventOnTemporalTransitionBlocked_Parms Parms;
	Parms.RequestedForm=RequestedForm;
	Parms.Reason=Reason;
	UFunction* Func = FindFunctionChecked(NAME_ATemporalEntity_OnTemporalTransitionBlocked);
	ProcessEvent(Func,&Parms);
}
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_OnTemporalTransitionBlocked_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnTemporalTransitionBlocked constinit property declarations ***********
	static const UECodeGen_Private::FBytePropertyParams NewProp_RequestedForm_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_RequestedForm;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Reason_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Reason;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnTemporalTransitionBlocked constinit property declarations *************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnTemporalTransitionBlocked Property Definitions **********************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_RequestedForm_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_RequestedForm = { "RequestedForm", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventOnTemporalTransitionBlocked_Parms, RequestedForm), Z_Construct_UEnum_ChronosRift_ETemporalForm, METADATA_PARAMS(0, nullptr) }; // 012a2907036bd92493882c3c0c2caa4e48e67273
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Reason_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventOnTemporalTransitionBlocked_Parms, Reason), Z_Construct_UEnum_ChronosRift_ETemporalBlockReason, METADATA_PARAMS(0, nullptr) }; // 7c53bfbafdbf5f34bb86b725ba0633b3c85659f2
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RequestedForm_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RequestedForm,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Reason_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Reason,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnTemporalTransitionBlocked Property Definitions ************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "OnTemporalTransitionBlocked", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<TemporalEntity_eventOnTemporalTransitionBlocked_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(TemporalEntity_eventOnTemporalTransitionBlocked_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_OnTemporalTransitionBlocked(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Class ATemporalEntity Function OnTemporalTransitionBlocked ***********************

// ********** Begin Class ATemporalEntity Function RestorePersistentState **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_RestorePersistentState_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventRestorePersistentState_Parms
	{
		FTemporalEntityPersistentState State;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|Save" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_State_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function RestorePersistentState constinit property declarations ****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_State;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TemporalEntity_eventRestorePersistentState_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RestorePersistentState constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RestorePersistentState Property Definitions ***************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_State = { "State", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventRestorePersistentState_Parms, State), Z_Construct_UScriptStruct_FTemporalEntityPersistentState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_State_MetaData), NewProp_State_MetaData) }; // 40a75f88179c3029fad53857a78e842f5deecf2e
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TemporalEntity_eventRestorePersistentState_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_State,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function RestorePersistentState Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "RestorePersistentState", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventRestorePersistentState_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventRestorePersistentState_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_RestorePersistentState(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execRestorePersistentState)
{
	P_GET_STRUCT_REF(FTemporalEntityPersistentState,Z_Param_Out_State);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->RestorePersistentState(Z_Param_Out_State);
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function RestorePersistentState ****************************

// ********** Begin Class ATemporalEntity Function SetAnchored *************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_SetAnchored_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventSetAnchored_Parms
	{
		bool bNewAnchored;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetAnchored constinit property declarations ***************************
	static void NewProp_bNewAnchored_SetBit(void* Obj)
	{
		((TemporalEntity_eventSetAnchored_Parms*)Obj)->bNewAnchored = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bNewAnchored;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetAnchored constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetAnchored Property Definitions **************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bNewAnchored = { "bNewAnchored", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TemporalEntity_eventSetAnchored_Parms), &UHT_STATICS::NewProp_bNewAnchored_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bNewAnchored,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetAnchored Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "SetAnchored", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventSetAnchored_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventSetAnchored_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_SetAnchored(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execSetAnchored)
{
	P_GET_UBOOL(Z_Param_bNewAnchored);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetAnchored(Z_Param_bNewAnchored);
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function SetAnchored ***************************************

// ********** Begin Class ATemporalEntity Function SetTemporalCharge *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemporalEntity_SetTemporalCharge_Statics
struct UHT_STATICS
{
	struct TemporalEntity_eventSetTemporalCharge_Parms
	{
		float NewTCL;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetTemporalCharge constinit property declarations *********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NewTCL;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TemporalEntity_eventSetTemporalCharge_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetTemporalCharge constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetTemporalCharge Property Definitions ********************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_NewTCL = { "NewTCL", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(TemporalEntity_eventSetTemporalCharge_Parms, NewTCL), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TemporalEntity_eventSetTemporalCharge_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewTCL,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetTemporalCharge Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemporalEntity, nullptr, "SetTemporalCharge", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemporalEntity_eventSetTemporalCharge_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemporalEntity_eventSetTemporalCharge_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemporalEntity_SetTemporalCharge(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemporalEntity::execSetTemporalCharge)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_NewTCL);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->SetTemporalCharge(Z_Param_NewTCL);
	P_NATIVE_END;
}
// ********** End Class ATemporalEntity Function SetTemporalCharge *********************************

// ********** Begin Class ATemporalEntity **********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ATemporalEntity_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Stable actor identity with authored Past/Present/Future representations.\n * Chrono-Morph is driven by TCL; motion-history playback is intentionally a separate system.\n */" },
#endif
		{ "IncludePath", "TemporalEntity.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Stable actor identity with authored Past/Present/Future representations.\nChrono-Morph is driven by TCL; motion-history playback is intentionally a separate system." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SceneRoot_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PastForm_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal|Forms" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PresentForm_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal|Forms" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FutureForm_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal|Forms" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TransitionClearance_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal|Collision" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Designer-sized clearance volume covering the largest form and its growth path. */" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Designer-sized clearance volume covering the largest form and its growth path." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TemporalCharge_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ClampMax", "1.0" },
		{ "ClampMin", "-1.0" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bStartAnchored_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bRestoreCachedFormState_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAutoCycleTCL_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal|Demo" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Preview-only TCL sweep used by the graybox showcase level. */" },
#endif
		{ "ModuleRelativePath", "TemporalEntity.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Preview-only TCL sweep used by the graybox showcase level." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DemoOneWaySeconds_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal|Demo" },
		{ "ClampMin", "1.0" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TemporalEntityId_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ActiveForm_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MorphProgress_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsAnchored_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LastBlockReason_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PuzzleVariables_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal|State" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FormSnapshots_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal|State" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HistoryDurationSeconds_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
		{ "ClampMax", "300.0" },
		{ "ClampMin", "1.0" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Per-form transform/velocity history. Only the active form is sampled. */" },
#endif
		{ "ModuleRelativePath", "TemporalEntity.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Per-form transform/velocity history. Only the active form is sampled." },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HistorySampleRateHz_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
		{ "ClampMax", "120.0" },
		{ "ClampMin", "1.0" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bRecordTemporalHistory_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FormHistories_MetaData[] = {
		{ "Category", "Chronos Rift|History" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LastTransitionAnchor_MetaData[] = {
		{ "Category", "Chronos Rift|Temporal|State" },
		{ "ModuleRelativePath", "TemporalEntity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ATemporalEntity constinit property declarations **************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SceneRoot;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PastForm;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PresentForm;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FutureForm;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TransitionClearance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TemporalCharge;
	static void NewProp_bStartAnchored_SetBit(void* Obj)
	{
		((ATemporalEntity*)Obj)->bStartAnchored = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bStartAnchored;
	static void NewProp_bRestoreCachedFormState_SetBit(void* Obj)
	{
		((ATemporalEntity*)Obj)->bRestoreCachedFormState = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRestoreCachedFormState;
	static void NewProp_bAutoCycleTCL_SetBit(void* Obj)
	{
		((ATemporalEntity*)Obj)->bAutoCycleTCL = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAutoCycleTCL;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DemoOneWaySeconds;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TemporalEntityId;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ActiveForm_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ActiveForm;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MorphProgress;
	static void NewProp_bIsAnchored_SetBit(void* Obj)
	{
		((ATemporalEntity*)Obj)->bIsAnchored = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsAnchored;
	static const UECodeGen_Private::FBytePropertyParams NewProp_LastBlockReason_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_LastBlockReason;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_PuzzleVariables_ValueProp;
	static const UECodeGen_Private::FNamePropertyParams NewProp_PuzzleVariables_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_PuzzleVariables;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FormSnapshots_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_FormSnapshots;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HistoryDurationSeconds;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HistorySampleRateHz;
	static void NewProp_bRecordTemporalHistory_SetBit(void* Obj)
	{
		((ATemporalEntity*)Obj)->bRecordTemporalHistory = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRecordTemporalHistory;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FormHistories_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_FormHistories;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LastTransitionAnchor;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ATemporalEntity constinit property declarations ****************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("AdvanceHistoryReplay"), .Pointer = &ATemporalEntity::execAdvanceHistoryReplay },
		{ .NameUTF8 = UTF8TEXT("BeginHistoryReplay"), .Pointer = &ATemporalEntity::execBeginHistoryReplay },
		{ .NameUTF8 = UTF8TEXT("DisruptAnchor"), .Pointer = &ATemporalEntity::execDisruptAnchor },
		{ .NameUTF8 = UTF8TEXT("EndHistoryReplay"), .Pointer = &ATemporalEntity::execEndHistoryReplay },
		{ .NameUTF8 = UTF8TEXT("ExportPersistentState"), .Pointer = &ATemporalEntity::execExportPersistentState },
		{ .NameUTF8 = UTF8TEXT("GetActiveForm"), .Pointer = &ATemporalEntity::execGetActiveForm },
		{ .NameUTF8 = UTF8TEXT("GetAvailableHistorySeconds"), .Pointer = &ATemporalEntity::execGetAvailableHistorySeconds },
		{ .NameUTF8 = UTF8TEXT("GetHistoryBufferBytes"), .Pointer = &ATemporalEntity::execGetHistoryBufferBytes },
		{ .NameUTF8 = UTF8TEXT("GetHistorySample"), .Pointer = &ATemporalEntity::execGetHistorySample },
		{ .NameUTF8 = UTF8TEXT("GetHistorySampleCount"), .Pointer = &ATemporalEntity::execGetHistorySampleCount },
		{ .NameUTF8 = UTF8TEXT("GetLastBlockReason"), .Pointer = &ATemporalEntity::execGetLastBlockReason },
		{ .NameUTF8 = UTF8TEXT("GetLastTransitionAnchor"), .Pointer = &ATemporalEntity::execGetLastTransitionAnchor },
		{ .NameUTF8 = UTF8TEXT("GetMorphProgress"), .Pointer = &ATemporalEntity::execGetMorphProgress },
		{ .NameUTF8 = UTF8TEXT("GetPrototypeMotionSpeed"), .Pointer = &ATemporalEntity::execGetPrototypeMotionSpeed },
		{ .NameUTF8 = UTF8TEXT("GetTemporalCharge"), .Pointer = &ATemporalEntity::execGetTemporalCharge },
		{ .NameUTF8 = UTF8TEXT("GetTemporalEntityId"), .Pointer = &ATemporalEntity::execGetTemporalEntityId },
		{ .NameUTF8 = UTF8TEXT("IsAnchored"), .Pointer = &ATemporalEntity::execIsAnchored },
		{ .NameUTF8 = UTF8TEXT("IsHistoryReplayActive"), .Pointer = &ATemporalEntity::execIsHistoryReplayActive },
		{ .NameUTF8 = UTF8TEXT("LaunchPrototypeMotion"), .Pointer = &ATemporalEntity::execLaunchPrototypeMotion },
		{ .NameUTF8 = UTF8TEXT("RestorePersistentState"), .Pointer = &ATemporalEntity::execRestorePersistentState },
		{ .NameUTF8 = UTF8TEXT("SetAnchored"), .Pointer = &ATemporalEntity::execSetAnchored },
		{ .NameUTF8 = UTF8TEXT("SetTemporalCharge"), .Pointer = &ATemporalEntity::execSetTemporalCharge },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ATemporalEntity_AdvanceHistoryReplay, "AdvanceHistoryReplay" }, // fea364426748edd83b2339d3aecb8f05d0e2d743
		{ &Z_Construct_UFunction_ATemporalEntity_BeginHistoryReplay, "BeginHistoryReplay" }, // 56adcf3aad3246a7a930391c89bb3c7023f67c39
		{ &Z_Construct_UFunction_ATemporalEntity_DisruptAnchor, "DisruptAnchor" }, // 79aa2c1056529b43822e90a38515f7c4b17d011c
		{ &Z_Construct_UFunction_ATemporalEntity_EndHistoryReplay, "EndHistoryReplay" }, // d131d316a666f4367557cfb2a18d2b2f5f2d702c
		{ &Z_Construct_UFunction_ATemporalEntity_ExportPersistentState, "ExportPersistentState" }, // 31f30bc34f722fa1336738f08539a70885010e24
		{ &Z_Construct_UFunction_ATemporalEntity_GetActiveForm, "GetActiveForm" }, // af798d554eb13abbbbdd74ba4de6cf113e2c34d3
		{ &Z_Construct_UFunction_ATemporalEntity_GetAvailableHistorySeconds, "GetAvailableHistorySeconds" }, // bc9de04492625995f1705c1fb1851222f79d6169
		{ &Z_Construct_UFunction_ATemporalEntity_GetHistoryBufferBytes, "GetHistoryBufferBytes" }, // e74ef7318c56f17864d05d0ea35e4f33ee42188e
		{ &Z_Construct_UFunction_ATemporalEntity_GetHistorySample, "GetHistorySample" }, // 8529816b4b3fdb3630a1c19406cfea9cf227a87f
		{ &Z_Construct_UFunction_ATemporalEntity_GetHistorySampleCount, "GetHistorySampleCount" }, // 7c41d7ece385db0d466d72ab7336e543cab2c61f
		{ &Z_Construct_UFunction_ATemporalEntity_GetLastBlockReason, "GetLastBlockReason" }, // 46540213c85deb57a8e4eca3b1dc18df26269435
		{ &Z_Construct_UFunction_ATemporalEntity_GetLastTransitionAnchor, "GetLastTransitionAnchor" }, // 96828a304a6f45a5771de1752ad9255505e64a4a
		{ &Z_Construct_UFunction_ATemporalEntity_GetMorphProgress, "GetMorphProgress" }, // 1860c6867e8bb7f3df2add627432723088359325
		{ &Z_Construct_UFunction_ATemporalEntity_GetPrototypeMotionSpeed, "GetPrototypeMotionSpeed" }, // abe2e918cb85222da8e7ab3989bc44502feb9a6c
		{ &Z_Construct_UFunction_ATemporalEntity_GetTemporalCharge, "GetTemporalCharge" }, // 2287e53240a473040cd19ee5b6a62e5b7c08976e
		{ &Z_Construct_UFunction_ATemporalEntity_GetTemporalEntityId, "GetTemporalEntityId" }, // 57701aa22b3dd618975aa4788b8742c2dc420069
		{ &Z_Construct_UFunction_ATemporalEntity_IsAnchored, "IsAnchored" }, // 9d36cbf762ac3bfd5abd53fde413c90df22b23f8
		{ &Z_Construct_UFunction_ATemporalEntity_IsHistoryReplayActive, "IsHistoryReplayActive" }, // 5d200f9c56942494ea65ac48fefdaebd8ac55058
		{ &Z_Construct_UFunction_ATemporalEntity_LaunchPrototypeMotion, "LaunchPrototypeMotion" }, // be79ed13d7937f092511420e8c83691f150ff4f4
		{ &Z_Construct_UFunction_ATemporalEntity_OnTemporalTransitionBlocked, "OnTemporalTransitionBlocked" }, // 3bbb2898e092421469287c40363c9d06f498546b
		{ &Z_Construct_UFunction_ATemporalEntity_RestorePersistentState, "RestorePersistentState" }, // 14e290729624dc6a9a387cea0535f0d8c8749d88
		{ &Z_Construct_UFunction_ATemporalEntity_SetAnchored, "SetAnchored" }, // 4c11f9cce8ad1c29a7ad909295d074d24c32f98c
		{ &Z_Construct_UFunction_ATemporalEntity_SetTemporalCharge, "SetTemporalCharge" }, // bd415864e742673b75a6f515e29fd6fc61671458
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATemporalEntity>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class ATemporalEntity Property Definitions *************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SceneRoot = { "SceneRoot", nullptr, (EPropertyFlags)0x01240800000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporalEntity, SceneRoot), Z_Construct_UClass_USceneComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SceneRoot_MetaData), NewProp_SceneRoot_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PastForm = { "PastForm", nullptr, (EPropertyFlags)0x01240800000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporalEntity, PastForm), Z_Construct_UClass_UStaticMeshComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PastForm_MetaData), NewProp_PastForm_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PresentForm = { "PresentForm", nullptr, (EPropertyFlags)0x01240800000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporalEntity, PresentForm), Z_Construct_UClass_UStaticMeshComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PresentForm_MetaData), NewProp_PresentForm_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_FutureForm = { "FutureForm", nullptr, (EPropertyFlags)0x01240800000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporalEntity, FutureForm), Z_Construct_UClass_UStaticMeshComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FutureForm_MetaData), NewProp_FutureForm_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_TransitionClearance = { "TransitionClearance", nullptr, (EPropertyFlags)0x01240800000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporalEntity, TransitionClearance), Z_Construct_UClass_UBoxComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TransitionClearance_MetaData), NewProp_TransitionClearance_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_TemporalCharge = { "TemporalCharge", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporalEntity, TemporalCharge), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TemporalCharge_MetaData), NewProp_TemporalCharge_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bStartAnchored = { "bStartAnchored", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ATemporalEntity), &UHT_STATICS::NewProp_bStartAnchored_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bStartAnchored_MetaData), NewProp_bStartAnchored_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bRestoreCachedFormState = { "bRestoreCachedFormState", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ATemporalEntity), &UHT_STATICS::NewProp_bRestoreCachedFormState_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRestoreCachedFormState_MetaData), NewProp_bRestoreCachedFormState_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bAutoCycleTCL = { "bAutoCycleTCL", nullptr, (EPropertyFlags)0x0020080000000805, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ATemporalEntity), &UHT_STATICS::NewProp_bAutoCycleTCL_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAutoCycleTCL_MetaData), NewProp_bAutoCycleTCL_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_DemoOneWaySeconds = { "DemoOneWaySeconds", nullptr, (EPropertyFlags)0x0020080000000805, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporalEntity, DemoOneWaySeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DemoOneWaySeconds_MetaData), NewProp_DemoOneWaySeconds_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_TemporalEntityId = { "TemporalEntityId", nullptr, (EPropertyFlags)0x0020080000020015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporalEntity, TemporalEntityId), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TemporalEntityId_MetaData), NewProp_TemporalEntityId_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ActiveForm_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ActiveForm = { "ActiveForm", nullptr, (EPropertyFlags)0x0020080000020015, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporalEntity, ActiveForm), Z_Construct_UEnum_ChronosRift_ETemporalForm, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ActiveForm_MetaData), NewProp_ActiveForm_MetaData) }; // 012a2907036bd92493882c3c0c2caa4e48e67273
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_MorphProgress = { "MorphProgress", nullptr, (EPropertyFlags)0x0020080000020015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporalEntity, MorphProgress), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MorphProgress_MetaData), NewProp_MorphProgress_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsAnchored = { "bIsAnchored", nullptr, (EPropertyFlags)0x0020080000020015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ATemporalEntity), &UHT_STATICS::NewProp_bIsAnchored_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsAnchored_MetaData), NewProp_bIsAnchored_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_LastBlockReason_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_LastBlockReason = { "LastBlockReason", nullptr, (EPropertyFlags)0x0020080000020015, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporalEntity, LastBlockReason), Z_Construct_UEnum_ChronosRift_ETemporalBlockReason, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LastBlockReason_MetaData), NewProp_LastBlockReason_MetaData) }; // 7c53bfbafdbf5f34bb86b725ba0633b3c85659f2
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_PuzzleVariables_ValueProp = { "PuzzleVariables", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_PuzzleVariables_Key_KeyProp = { "PuzzleVariables_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_PuzzleVariables = { "PuzzleVariables", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporalEntity, PuzzleVariables), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PuzzleVariables_MetaData), NewProp_PuzzleVariables_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_FormSnapshots_Inner = { "FormSnapshots", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FTemporalFormSnapshot, METADATA_PARAMS(0, nullptr) }; // 9e62265882eee9476f25b20fcccdd0d9e0cf9598
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_FormSnapshots = { "FormSnapshots", nullptr, (EPropertyFlags)0x0020080000020015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporalEntity, FormSnapshots), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FormSnapshots_MetaData), NewProp_FormSnapshots_MetaData) }; // 9e62265882eee9476f25b20fcccdd0d9e0cf9598
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_HistoryDurationSeconds = { "HistoryDurationSeconds", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporalEntity, HistoryDurationSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HistoryDurationSeconds_MetaData), NewProp_HistoryDurationSeconds_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_HistorySampleRateHz = { "HistorySampleRateHz", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporalEntity, HistorySampleRateHz), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HistorySampleRateHz_MetaData), NewProp_HistorySampleRateHz_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bRecordTemporalHistory = { "bRecordTemporalHistory", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ATemporalEntity), &UHT_STATICS::NewProp_bRecordTemporalHistory_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRecordTemporalHistory_MetaData), NewProp_bRecordTemporalHistory_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_FormHistories_Inner = { "FormHistories", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FTemporalFormHistory, METADATA_PARAMS(0, nullptr) }; // e5e3abbb862211f384ba369d26da99f890c7b545
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_FormHistories = { "FormHistories", nullptr, (EPropertyFlags)0x0020080000020015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporalEntity, FormHistories), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FormHistories_MetaData), NewProp_FormHistories_MetaData) }; // e5e3abbb862211f384ba369d26da99f890c7b545
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_LastTransitionAnchor = { "LastTransitionAnchor", nullptr, (EPropertyFlags)0x0020080000020015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporalEntity, LastTransitionAnchor), Z_Construct_UScriptStruct_FTemporalTransitionAnchor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LastTransitionAnchor_MetaData), NewProp_LastTransitionAnchor_MetaData) }; // 0ba3460d99c5e073f2dd9cd78bfdec0b635d57e8
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SceneRoot,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PastForm,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PresentForm,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FutureForm,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TransitionClearance,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TemporalCharge,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bStartAnchored,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bRestoreCachedFormState,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bAutoCycleTCL,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DemoOneWaySeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TemporalEntityId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ActiveForm_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ActiveForm,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MorphProgress,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsAnchored,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LastBlockReason_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LastBlockReason,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PuzzleVariables_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PuzzleVariables_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PuzzleVariables,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FormSnapshots_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FormSnapshots,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HistoryDurationSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HistorySampleRateHz,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bRecordTemporalHistory,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FormHistories_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FormHistories,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LastTransitionAnchor,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class ATemporalEntity Property Definitions ***************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_AActor,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_ChronosRift,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ATemporalEntity,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void ATemporalEntity_StaticRegisterNativesATemporalEntity()
{
	UClass* Class = ATemporalEntity::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ATemporalEntity;
UClass* Z_Construct_UClass_ATemporalEntity(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ATemporalEntity;
		if (!Z_Registration_Info_UClass_ATemporalEntity.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TemporalEntity"),
				Z_Registration_Info_UClass_ATemporalEntity.InnerSingleton,
				ATemporalEntity_StaticRegisterNativesATemporalEntity,
				DataSizeOf<TClass>(),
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
		return Z_Registration_Info_UClass_ATemporalEntity.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ATemporalEntity.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATemporalEntity.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ATemporalEntity.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ATemporalEntity);
ATemporalEntity::~ATemporalEntity() {}
// ********** End Class ATemporalEntity ************************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h__Script_ChronosRift_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_ChronosRift_ETemporalForm, TEXT("ETemporalForm"), &ZRIE_ETemporalForm, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 19540231U) },
		{ Z_Construct_UEnum_ChronosRift_ETemporalBlockReason, TEXT("ETemporalBlockReason"), &ZRIE_ETemporalBlockReason, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2085863354U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FTemporalFormSnapshot, Z_Construct_UScriptStruct_FTemporalFormSnapshot_Statics::NewStructOps, TEXT("TemporalFormSnapshot"),&Z_Registration_Info_UScriptStruct_FTemporalFormSnapshot, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTemporalFormSnapshot), 2657232472U) },
		{ Z_Construct_UScriptStruct_FTemporalHistorySample, Z_Construct_UScriptStruct_FTemporalHistorySample_Statics::NewStructOps, TEXT("TemporalHistorySample"),&Z_Registration_Info_UScriptStruct_FTemporalHistorySample, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTemporalHistorySample), 1639853814U) },
		{ Z_Construct_UScriptStruct_FTemporalFormHistory, Z_Construct_UScriptStruct_FTemporalFormHistory_Statics::NewStructOps, TEXT("TemporalFormHistory"),&Z_Registration_Info_UScriptStruct_FTemporalFormHistory, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTemporalFormHistory), 3856903099U) },
		{ Z_Construct_UScriptStruct_FTemporalTransitionAnchor, Z_Construct_UScriptStruct_FTemporalTransitionAnchor_Statics::NewStructOps, TEXT("TemporalTransitionAnchor"),&Z_Registration_Info_UScriptStruct_FTemporalTransitionAnchor, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTemporalTransitionAnchor), 195249677U) },
		{ Z_Construct_UScriptStruct_FTemporalEntityPersistentState, Z_Construct_UScriptStruct_FTemporalEntityPersistentState_Statics::NewStructOps, TEXT("TemporalEntityPersistentState"),&Z_Registration_Info_UScriptStruct_FTemporalEntityPersistentState, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTemporalEntityPersistentState), 1084710792U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATemporalEntity, TEXT("ATemporalEntity"), &Z_Registration_Info_UClass_ATemporalEntity, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATemporalEntity), 1822744188U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h__Script_ChronosRift_7d2103c94384f2ad0d11b27c3fa227de097200b6{
	TEXT("/Script/ChronosRift"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
