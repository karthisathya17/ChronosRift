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
	FGuid GetTemporalEntityId() const { return TemporalEntityId; }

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

	FVector PastFormBaseScale = FVector::OneVector;
	FVector PresentFormBaseScale = FVector::OneVector;
	FVector FutureFormBaseScale = FVector::OneVector;
	double DemoStartTimeSeconds = 0.0;
};
