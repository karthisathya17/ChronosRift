// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TemporalEntity.h"

#ifdef CHRONOSRIFT_TemporalEntity_generated_h
#error "TemporalEntity.generated.h already included, missing '#pragma once' in TemporalEntity.h"
#endif
#define CHRONOSRIFT_TemporalEntity_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class ETemporalBlockReason : uint8;
enum class ETemporalForm : uint8;
struct FGuid;
struct FTemporalEntityPersistentState;
struct FTemporalHistorySample;
struct FTemporalTransitionAnchor;

// ********** Begin ScriptStruct FTemporalFormSnapshot *********************************************
struct Z_Construct_UScriptStruct_FTemporalFormSnapshot_Statics;
CHRONOSRIFT_API UScriptStruct* Z_Construct_UScriptStruct_FTemporalFormSnapshot(ETypeConstructPhase);

#define FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h_29_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FTemporalFormSnapshot_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FTemporalFormSnapshot(ETypeConstructPhase::Inner); }


struct FTemporalFormSnapshot;
// ********** End ScriptStruct FTemporalFormSnapshot ***********************************************

// ********** Begin ScriptStruct FTemporalHistorySample ********************************************
struct Z_Construct_UScriptStruct_FTemporalHistorySample_Statics;
CHRONOSRIFT_API UScriptStruct* Z_Construct_UScriptStruct_FTemporalHistorySample(ETypeConstructPhase);

#define FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h_50_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FTemporalHistorySample_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FTemporalHistorySample(ETypeConstructPhase::Inner); }


struct FTemporalHistorySample;
// ********** End ScriptStruct FTemporalHistorySample **********************************************

// ********** Begin ScriptStruct FTemporalFormHistory **********************************************
struct Z_Construct_UScriptStruct_FTemporalFormHistory_Statics;
CHRONOSRIFT_API UScriptStruct* Z_Construct_UScriptStruct_FTemporalFormHistory(ETypeConstructPhase);

#define FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h_68_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FTemporalFormHistory_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FTemporalFormHistory(ETypeConstructPhase::Inner); }


struct FTemporalFormHistory;
// ********** End ScriptStruct FTemporalFormHistory ************************************************

// ********** Begin ScriptStruct FTemporalTransitionAnchor *****************************************
struct Z_Construct_UScriptStruct_FTemporalTransitionAnchor_Statics;
CHRONOSRIFT_API UScriptStruct* Z_Construct_UScriptStruct_FTemporalTransitionAnchor(ETypeConstructPhase);

#define FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h_83_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FTemporalTransitionAnchor_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FTemporalTransitionAnchor(ETypeConstructPhase::Inner); }


struct FTemporalTransitionAnchor;
// ********** End ScriptStruct FTemporalTransitionAnchor *******************************************

// ********** Begin ScriptStruct FTemporalEntityPersistentState ************************************
struct Z_Construct_UScriptStruct_FTemporalEntityPersistentState_Statics;
CHRONOSRIFT_API UScriptStruct* Z_Construct_UScriptStruct_FTemporalEntityPersistentState(ETypeConstructPhase);

#define FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h_107_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FTemporalEntityPersistentState_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FTemporalEntityPersistentState(ETypeConstructPhase::Inner); }


struct FTemporalEntityPersistentState;
// ********** End ScriptStruct FTemporalEntityPersistentState **************************************

// ********** Begin Class ATemporalEntity **********************************************************
#define FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h_161_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetLastTransitionAnchor); \
	DECLARE_FUNCTION(execGetTemporalEntityId); \
	DECLARE_FUNCTION(execIsHistoryReplayActive); \
	DECLARE_FUNCTION(execRestorePersistentState); \
	DECLARE_FUNCTION(execExportPersistentState); \
	DECLARE_FUNCTION(execEndHistoryReplay); \
	DECLARE_FUNCTION(execAdvanceHistoryReplay); \
	DECLARE_FUNCTION(execBeginHistoryReplay); \
	DECLARE_FUNCTION(execGetPrototypeMotionSpeed); \
	DECLARE_FUNCTION(execGetAvailableHistorySeconds); \
	DECLARE_FUNCTION(execGetHistorySampleCount); \
	DECLARE_FUNCTION(execGetHistoryBufferBytes); \
	DECLARE_FUNCTION(execGetHistorySample); \
	DECLARE_FUNCTION(execLaunchPrototypeMotion); \
	DECLARE_FUNCTION(execIsAnchored); \
	DECLARE_FUNCTION(execDisruptAnchor); \
	DECLARE_FUNCTION(execSetAnchored); \
	DECLARE_FUNCTION(execGetLastBlockReason); \
	DECLARE_FUNCTION(execGetMorphProgress); \
	DECLARE_FUNCTION(execGetActiveForm); \
	DECLARE_FUNCTION(execGetTemporalCharge); \
	DECLARE_FUNCTION(execSetTemporalCharge);


#define FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h_161_CALLBACK_WRAPPERS
struct Z_Construct_UClass_ATemporalEntity_Statics;
CHRONOSRIFT_API UClass* Z_Construct_UClass_ATemporalEntity(ETypeConstructPhase);

#define FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h_161_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_ATemporalEntity_Statics; \
	friend CHRONOSRIFT_API UClass* ::Z_Construct_UClass_ATemporalEntity(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(ATemporalEntity, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/ChronosRift"), Z_Construct_UClass_ATemporalEntity) \
	DECLARE_SERIALIZER(ATemporalEntity)


#define FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h_161_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ATemporalEntity(ATemporalEntity&&) = delete; \
	ATemporalEntity(const ATemporalEntity&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATemporalEntity); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATemporalEntity); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ATemporalEntity) \
	NO_API virtual ~ATemporalEntity();


#define FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h_158_PROLOG
#define FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h_161_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h_161_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h_161_CALLBACK_WRAPPERS \
	FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h_161_INCLASS_NO_PURE_DECLS \
	FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h_161_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ATemporalEntity;

// ********** End Class ATemporalEntity ************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_karth_Desktop_Project_ChronosRift_Source_ChronosRift_TemporalEntity_h

// ********** Begin Enum ETemporalForm *************************************************************
#define FOREACH_ENUM_ETEMPORALFORM(op) \
	op(ETemporalForm::Past) \
	op(ETemporalForm::Present) \
	op(ETemporalForm::Future) 

enum class ETemporalForm : uint8;
template<> struct TIsUEnumClass<ETemporalForm> { enum { Value = true }; };
template<> UE_NODEBUG CHRONOSRIFT_NON_ATTRIBUTED_API UEnum* StaticEnum<ETemporalForm>();
// ********** End Enum ETemporalForm ***************************************************************

// ********** Begin Enum ETemporalBlockReason ******************************************************
#define FOREACH_ENUM_ETEMPORALBLOCKREASON(op) \
	op(ETemporalBlockReason::None) \
	op(ETemporalBlockReason::DestinationBlocked) \
	op(ETemporalBlockReason::Anchored) 

enum class ETemporalBlockReason : uint8;
template<> struct TIsUEnumClass<ETemporalBlockReason> { enum { Value = true }; };
template<> UE_NODEBUG CHRONOSRIFT_NON_ATTRIBUTED_API UEnum* StaticEnum<ETemporalBlockReason>();
// ********** End Enum ETemporalBlockReason ********************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
