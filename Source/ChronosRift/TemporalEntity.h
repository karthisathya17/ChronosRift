#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TemporalEntity.generated.h"

class UBoxComponent;
class UStaticMeshComponent;

UENUM(BlueprintType)
enum class ETemporalForm : uint8
{
	Past,
	Present,
	Future
};

UENUM(BlueprintType)
enum class ETemporalBlockReason : uint8
{
	None,
	DestinationBlocked,
	Anchored
};

USTRUCT(BlueprintType)
struct FTemporalFormSnapshot
{
	GENERATED_BODY()

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal")
	bool bValid = false;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal")
	FTransform WorldTransform = FTransform::Identity;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal")
	FVector LinearVelocity = FVector::ZeroVector;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal")
	FVector AngularVelocityRadians = FVector::ZeroVector;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chronos Rift|Temporal", meta = (ClampMin = "0.0", ClampMax = "1.0"))
	float HealthFraction = 1.0f;
};

USTRUCT(BlueprintType)
struct FTemporalHistorySample
{
	GENERATED_BODY()

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|History")
	double TimeSeconds = 0.0;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|History")
	FTransform WorldTransform = FTransform::Identity;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|History")
	FVector LinearVelocity = FVector::ZeroVector;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|History")
	FVector AngularVelocityRadians = FVector::ZeroVector;
};

USTRUCT(BlueprintType)
struct FTemporalFormHistory
{
	GENERATED_BODY()

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|History")
	TArray<FTemporalHistorySample> Samples;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|History")
	int32 NextWriteIndex = 0;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|History")
	int32 NumValidSamples = 0;
};

USTRUCT(BlueprintType)
struct FTemporalTransitionAnchor
{
	GENERATED_BODY()

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal")
	bool bValid = false;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal")
	ETemporalForm SourceForm = ETemporalForm::Present;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal")
	ETemporalForm DestinationForm = ETemporalForm::Present;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal")
	float TCL = 0.0f;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal")
	double RecordingTimeSeconds = 0.0;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal")
	FTemporalHistorySample HandoffSample;
};

/** Stable actor identity with authored Past/Present/Future representations.
 * Chrono-Morph is driven by TCL; motion-history playback is intentionally a separate system.
 */
UCLASS(Blueprintable)
class CHRONOSRIFT_API ATemporalEntity : public AActor
{
	GENERATED_BODY()

public:
	ATemporalEntity();
	virtual void Tick(float DeltaSeconds) override;

	UFUNCTION(BlueprintCallable, Category = "Chronos Rift|Temporal")
	bool SetTemporalCharge(float NewTCL);

	UFUNCTION(BlueprintCallable, Category = "Chronos Rift|Temporal")
	float GetTemporalCharge() const { return TemporalCharge; }

	UFUNCTION(BlueprintCallable, Category = "Chronos Rift|Temporal")
	ETemporalForm GetActiveForm() const { return ActiveForm; }

	UFUNCTION(BlueprintCallable, Category = "Chronos Rift|Temporal")
	float GetMorphProgress() const { return MorphProgress; }

	UFUNCTION(BlueprintCallable, Category = "Chronos Rift|Temporal")
	ETemporalBlockReason GetLastBlockReason() const { return LastBlockReason; }

	UFUNCTION(BlueprintCallable, Category = "Chronos Rift|Temporal")
	void SetAnchored(bool bNewAnchored);

	UFUNCTION(BlueprintCallable, Category = "Chronos Rift|Temporal")
	void DisruptAnchor();

	UFUNCTION(BlueprintPure, Category = "Chronos Rift|Temporal")
	bool IsAnchored() const { return bIsAnchored; }

	/** Read an interpolated sample by age (0 = newest), without reversing Chaos simulation. */
	UFUNCTION(BlueprintCallable, Category = "Chronos Rift|History")
	bool GetHistorySample(ETemporalForm Form, float SecondsBack, FTemporalHistorySample& OutSample) const;

	UFUNCTION(BlueprintPure, Category = "Chronos Rift|History")
	int64 GetHistoryBufferBytes() const;

	UFUNCTION(BlueprintPure, Category = "Chronos Rift|History")
	int32 GetHistorySampleCount(ETemporalForm Form) const;

	UFUNCTION(BlueprintPure, Category = "Chronos Rift|History")
	float GetAvailableHistorySeconds(ETemporalForm Form) const;

	UFUNCTION(BlueprintCallable, Category = "Chronos Rift|History")
	bool BeginHistoryReplay();

	UFUNCTION(BlueprintCallable, Category = "Chronos Rift|History")
	bool AdvanceHistoryReplay(float DeltaSeconds);

	UFUNCTION(BlueprintCallable, Category = "Chronos Rift|History")
	void EndHistoryReplay(bool bInheritRecordedVelocity = true);

	UFUNCTION(BlueprintPure, Category = "Chronos Rift|History")
	bool IsHistoryReplayActive() const { return bHistoryReplayActive; }

	UFUNCTION(BlueprintPure, Category = "Chronos Rift|Temporal")
	FGuid GetTemporalEntityId() const { return TemporalEntityId; }

	UFUNCTION(BlueprintPure, Category = "Chronos Rift|Temporal")
	FTemporalTransitionAnchor GetLastTransitionAnchor() const { return LastTransitionAnchor; }

	UFUNCTION(BlueprintImplementableEvent, Category = "Chronos Rift|Temporal")
	void OnTemporalTransitionBlocked(ETemporalForm RequestedForm, ETemporalBlockReason Reason);

protected:
	virtual void BeginPlay() override;
	virtual void PostActorCreated() override;
	virtual void PostDuplicate(bool bDuplicateForPIE) override;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal")
	TObjectPtr<USceneComponent> SceneRoot;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal|Forms")
	TObjectPtr<UStaticMeshComponent> PastForm;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal|Forms")
	TObjectPtr<UStaticMeshComponent> PresentForm;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal|Forms")
	TObjectPtr<UStaticMeshComponent> FutureForm;

	/** Designer-sized clearance volume covering the largest form and its growth path. */
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal|Collision")
	TObjectPtr<UBoxComponent> TransitionClearance;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chronos Rift|Temporal", meta = (ClampMin = "-1.0", ClampMax = "1.0"))
	float TemporalCharge = 0.0f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chronos Rift|Temporal")
	bool bStartAnchored = false;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chronos Rift|Temporal")
	bool bRestoreCachedFormState = false;

	/** Preview-only TCL sweep used by the graybox showcase level. */
	UPROPERTY(EditInstanceOnly, BlueprintReadWrite, Category = "Chronos Rift|Temporal|Demo")
	bool bAutoCycleTCL = false;

	UPROPERTY(EditInstanceOnly, BlueprintReadWrite, Category = "Chronos Rift|Temporal|Demo", meta = (ClampMin = "1.0"))
	float DemoOneWaySeconds = 4.0f;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal")
	FGuid TemporalEntityId;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal")
	ETemporalForm ActiveForm = ETemporalForm::Present;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal")
	float MorphProgress = 0.0f;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal")
	bool bIsAnchored = false;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal")
	ETemporalBlockReason LastBlockReason = ETemporalBlockReason::None;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chronos Rift|Temporal|State")
	TMap<FName, float> PuzzleVariables;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal|State")
	TArray<FTemporalFormSnapshot> FormSnapshots;

	/** Per-form transform/velocity history. Only the active form is sampled. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chronos Rift|History", meta = (ClampMin = "1.0", ClampMax = "300.0"))
	float HistoryDurationSeconds = 30.0f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chronos Rift|History", meta = (ClampMin = "1.0", ClampMax = "120.0"))
	float HistorySampleRateHz = 30.0f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chronos Rift|History")
	bool bRecordTemporalHistory = true;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|History")
	TArray<FTemporalFormHistory> FormHistories;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Chronos Rift|Temporal|State")
	FTemporalTransitionAnchor LastTransitionAnchor;

private:
	struct FResolvedTCL
	{
		ETemporalForm LowerForm = ETemporalForm::Past;
		ETemporalForm UpperForm = ETemporalForm::Present;
		float Progress = 0.0f;
		float BandStart = 0.0f;
		float BandEnd = 0.0f;
		bool bInTransition = false;
	};

	static FResolvedTCL ResolveTCL(float TCL);
	static int32 FormToIndex(ETemporalForm Form);
	static UStaticMeshComponent* FormToComponent(ETemporalForm Form, UStaticMeshComponent* Past, UStaticMeshComponent* Present, UStaticMeshComponent* Future);
	bool IsTransitionVolumeClear() const;
	void ApplyResolvedTCL(const FResolvedTCL& Resolved);
	void ApplyFormVisuals(const FResolvedTCL& Resolved);
	void SetActiveCollision(ETemporalForm Form);
	void SaveFormSnapshot(ETemporalForm Form);
	void RestoreFormSnapshot(ETemporalForm Form);
	void CaptureTransitionAnchor(ETemporalForm SourceForm, ETemporalForm DestinationForm);
	void InitializeHistoryBuffers();
	void RecordHistorySample(ETemporalForm Form, double TimeSeconds);
	bool GetHistorySampleAtTime(ETemporalForm Form, double TargetTimeSeconds, FTemporalHistorySample& OutSample) const;

	FVector PastFormBaseScale = FVector::OneVector;
	FVector PresentFormBaseScale = FVector::OneVector;
	FVector FutureFormBaseScale = FVector::OneVector;
	FVector PastFormBaseLocation = FVector::ZeroVector;
	FVector PresentFormBaseLocation = FVector::ZeroVector;
	FVector FutureFormBaseLocation = FVector::ZeroVector;
	double DemoStartTimeSeconds = 0.0;
	double HistoryClockSeconds = 0.0;
	float HistorySampleAccumulator = 0.0f;
	float HistoryReplayAgeSeconds = 0.0f;
	bool bHistoryReplayActive = false;
	bool bActorCollisionWasEnabled = true;
	ETemporalForm HistoryReplayForm = ETemporalForm::Present;
	FTemporalHistorySample LastHistoryReplaySample;
};
