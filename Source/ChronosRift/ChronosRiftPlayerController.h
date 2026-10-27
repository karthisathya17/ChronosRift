#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "ChronosRiftPlayerController.generated.h"

class ATemporalEntity;

/** Minimal prototype controller: Q/E scrub the focused temporal entity's TCL. */
UCLASS()
class CHRONOSRIFT_API AChronosRiftPlayerController : public APlayerController
{
	GENERATED_BODY()

public:
	AChronosRiftPlayerController();
	virtual void PlayerTick(float DeltaTime) override;
	virtual void SetupInputComponent() override;

	UFUNCTION(BlueprintPure, Category = "Chronos Rift|Debug")
	ATemporalEntity* GetFocusedTemporalEntity() const { return FocusedTemporalEntity.Get(); }

	UFUNCTION(BlueprintCallable, Category = "Chronos Rift|Temporal")
	void SetFocusedTemporalEntity(ATemporalEntity* Entity);

	UFUNCTION(BlueprintPure, Category = "Chronos Rift|Debug")
	float GetTemporalChargeInput() const { return TemporalChargeInput; }

	UFUNCTION(BlueprintPure, Category = "Chronos Rift|Debug")
	float GetTemporalReplayInput() const { return TemporalReplayInput; }

	UFUNCTION(BlueprintPure, Category = "Chronos Rift|Temporal")
	int32 GetChronAnchorCharges() const { return ChronAnchorCharges; }

	UFUNCTION(BlueprintPure, Category = "Chronos Rift|Debug")
	float GetTemporalFieldRadius() const { return TemporalFieldRadius; }

	UFUNCTION(BlueprintPure, Category = "Chronos Rift|Debug")
	int32 GetActiveTemporalEntityCount() const { return ActiveTemporalEntityCount; }

	UFUNCTION(BlueprintPure, Category = "Chronos Rift|Debug")
	int64 GetTotalTemporalHistoryBytes() const { return TotalTemporalHistoryBytes; }

	UFUNCTION(BlueprintPure, Category = "Chronos Rift|Debug")
	float GetObservedFrameTimeMilliseconds() const { return ObservedFrameTimeMilliseconds; }

	UFUNCTION(BlueprintCallable, Category = "Chronos Rift|Save")
	bool SavePrototypeGame();

	UFUNCTION(BlueprintCallable, Category = "Chronos Rift|Save")
	bool LoadPrototypeGame();

protected:
	virtual void BeginPlay() override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chronos Rift|Temporal", meta = (ClampMin = "0.01", ClampMax = "2.0"))
	float TemporalChargeUnitsPerSecond = 0.5f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chronos Rift|Temporal Field", meta = (ClampMin = "100.0", ClampMax = "3000.0"))
	float TemporalFieldRadius = 1000.0f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Chronos Rift|Temporal Field")
	bool bDrawTemporalFieldDebug = true;

private:
	void AdjustTemporalCharge(float AxisValue);
	void AdjustTemporalReplay(float AxisValue);
	void ApplyChronAnchor();
	void DisruptChronAnchor();
	void SavePrototypeGameInput();
	void LoadPrototypeGameInput();
	void LaunchFocusedEntity();
	void FindFocusedTemporalEntity();
	void UpdateVolatileEntityExit(const FVector& FieldCenter);

	TWeakObjectPtr<ATemporalEntity> FocusedTemporalEntity;
	TMap<FGuid, TWeakObjectPtr<ATemporalEntity>> VolatileEntities;
	float TemporalChargeInput = 0.0f;
	float TemporalReplayInput = 0.0f;
	float ReplaySecondsPerSecond = 1.0f;
	int32 ActiveTemporalEntityCount = 0;
	int64 TotalTemporalHistoryBytes = 0;
	float ObservedFrameTimeMilliseconds = 0.0f;
	int32 ChronAnchorCharges = 3;
	static constexpr int32 MaxChronAnchorCharges = 3;
};
