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
CHRONOSRIFT_API UScriptStruct* Z_Construct_UScriptStruct_FTemporalFormSnapshot(ETypeConstructPhase);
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
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bValid = { "bValid", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(FTemporalFormSnapshot), &UHT_STATICS::NewProp_bValid_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bValid_MetaData), NewProp_bValid_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_WorldTransform = { "WorldTransform", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalFormSnapshot, WorldTransform), Z_Construct_UScriptStruct_FTransform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldTransform_MetaData), NewProp_WorldTransform_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_LinearVelocity = { "LinearVelocity", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalFormSnapshot, LinearVelocity), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LinearVelocity_MetaData), NewProp_LinearVelocity_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_AngularVelocityRadians = { "AngularVelocityRadians", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalFormSnapshot, AngularVelocityRadians), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AngularVelocityRadians_MetaData), NewProp_AngularVelocityRadians_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_HealthFraction = { "HealthFraction", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(FTemporalFormSnapshot, HealthFraction), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HealthFraction_MetaData), NewProp_HealthFraction_MetaData) };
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
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ATemporalEntity constinit property declarations ****************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("DisruptAnchor"), .Pointer = &ATemporalEntity::execDisruptAnchor },
		{ .NameUTF8 = UTF8TEXT("GetActiveForm"), .Pointer = &ATemporalEntity::execGetActiveForm },
		{ .NameUTF8 = UTF8TEXT("GetLastBlockReason"), .Pointer = &ATemporalEntity::execGetLastBlockReason },
		{ .NameUTF8 = UTF8TEXT("GetMorphProgress"), .Pointer = &ATemporalEntity::execGetMorphProgress },
		{ .NameUTF8 = UTF8TEXT("GetTemporalCharge"), .Pointer = &ATemporalEntity::execGetTemporalCharge },
		{ .NameUTF8 = UTF8TEXT("GetTemporalEntityId"), .Pointer = &ATemporalEntity::execGetTemporalEntityId },
		{ .NameUTF8 = UTF8TEXT("SetAnchored"), .Pointer = &ATemporalEntity::execSetAnchored },
		{ .NameUTF8 = UTF8TEXT("SetTemporalCharge"), .Pointer = &ATemporalEntity::execSetTemporalCharge },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ATemporalEntity_DisruptAnchor, "DisruptAnchor" }, // 79aa2c1056529b43822e90a38515f7c4b17d011c
		{ &Z_Construct_UFunction_ATemporalEntity_GetActiveForm, "GetActiveForm" }, // af798d554eb13abbbbdd74ba4de6cf113e2c34d3
		{ &Z_Construct_UFunction_ATemporalEntity_GetLastBlockReason, "GetLastBlockReason" }, // 46540213c85deb57a8e4eca3b1dc18df26269435
		{ &Z_Construct_UFunction_ATemporalEntity_GetMorphProgress, "GetMorphProgress" }, // 1860c6867e8bb7f3df2add627432723088359325
		{ &Z_Construct_UFunction_ATemporalEntity_GetTemporalCharge, "GetTemporalCharge" }, // 2287e53240a473040cd19ee5b6a62e5b7c08976e
		{ &Z_Construct_UFunction_ATemporalEntity_GetTemporalEntityId, "GetTemporalEntityId" }, // 57701aa22b3dd618975aa4788b8742c2dc420069
		{ &Z_Construct_UFunction_ATemporalEntity_OnTemporalTransitionBlocked, "OnTemporalTransitionBlocked" }, // 3bbb2898e092421469287c40363c9d06f498546b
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
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_FormSnapshots_Inner = { "FormSnapshots", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FTemporalFormSnapshot, METADATA_PARAMS(0, nullptr) }; // 2e8b7d64cd1dfaf70117ebeb629e60d9e727e12d
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_FormSnapshots = { "FormSnapshots", nullptr, (EPropertyFlags)0x0020080000020015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(ATemporalEntity, FormSnapshots), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FormSnapshots_MetaData), NewProp_FormSnapshots_MetaData) }; // 2e8b7d64cd1dfaf70117ebeb629e60d9e727e12d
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
		{ Z_Construct_UScriptStruct_FTemporalFormSnapshot, Z_Construct_UScriptStruct_FTemporalFormSnapshot_Statics::NewStructOps, TEXT("TemporalFormSnapshot"),&Z_Registration_Info_UScriptStruct_FTemporalFormSnapshot, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTemporalFormSnapshot), 780893540U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATemporalEntity, TEXT("ATemporalEntity"), &Z_Registration_Info_UClass_ATemporalEntity, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATemporalEntity), 4087574866U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h__Script_ChronosRift_e7bcb5df662530bfb22e6f160f2ea3cc9c8d5089{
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
