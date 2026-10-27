#include "ChronosRiftPlayerController.h"

#include "EngineUtils.h"
#include "DrawDebugHelpers.h"
#include "TemporalEntity.h"

AChronosRiftPlayerController::AChronosRiftPlayerController()
{
	PrimaryActorTick.bCanEverTick = true;
}

void AChronosRiftPlayerController::BeginPlay()
{
	Super::BeginPlay();
	FindFocusedTemporalEntity();
}

void AChronosRiftPlayerController::PlayerTick(const float DeltaTime)
{
	Super::PlayerTick(DeltaTime);
	const TWeakObjectPtr<ATemporalEntity> PreviousTarget = FocusedTemporalEntity;
	FindFocusedTemporalEntity();
	if (PreviousTarget.IsValid() && PreviousTarget != FocusedTemporalEntity && PreviousTarget->IsHistoryReplayActive())
	{
		PreviousTarget->EndHistoryReplay(true);
	}

	if (bDrawTemporalFieldDebug && GetWorld())
	{
		const FVector FieldCenter = GetPawn() ? GetPawn()->GetActorLocation() : GetFocalLocation();
		DrawDebugSphere(GetWorld(), FieldCenter, TemporalFieldRadius, 32, FColor::Cyan, false, 0.0f, 0, 1.5f);
	}

	if (FocusedTemporalEntity.IsValid())
	{
		ATemporalEntity* Entity = FocusedTemporalEntity.Get();
		if (!FMath::IsNearlyZero(TemporalReplayInput))
		{
			if (!Entity->IsHistoryReplayActive())
			{
				Entity->BeginHistoryReplay();
			}
			if (Entity->IsHistoryReplayActive())
			{
				Entity->AdvanceHistoryReplay(DeltaTime * ReplaySecondsPerSecond);
			}
		}
		else if (Entity->IsHistoryReplayActive())
		{
			Entity->EndHistoryReplay(true);
		}

		if (!Entity->IsHistoryReplayActive() && !FMath::IsNearlyZero(TemporalChargeInput))
		{
			Entity->SetTemporalCharge(Entity->GetTemporalCharge() + TemporalChargeInput * TemporalChargeUnitsPerSecond * DeltaTime);
		}
	}
}

void AChronosRiftPlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();
	if (InputComponent)
	{
		InputComponent->BindAxis(TEXT("TemporalCharge"), this, &AChronosRiftPlayerController::AdjustTemporalCharge);
		InputComponent->BindAxis(TEXT("TemporalReplay"), this, &AChronosRiftPlayerController::AdjustTemporalReplay);
		InputComponent->BindAction(TEXT("ApplyChronAnchor"), IE_Pressed, this, &AChronosRiftPlayerController::ApplyChronAnchor);
		InputComponent->BindAction(TEXT("DisruptChronAnchor"), IE_Pressed, this, &AChronosRiftPlayerController::DisruptChronAnchor);
	}
}

void AChronosRiftPlayerController::SetFocusedTemporalEntity(ATemporalEntity* Entity)
{
	FocusedTemporalEntity = Entity;
}

void AChronosRiftPlayerController::AdjustTemporalCharge(const float AxisValue)
{
	TemporalChargeInput = FMath::Clamp(AxisValue, -1.0f, 1.0f);
}

void AChronosRiftPlayerController::AdjustTemporalReplay(const float AxisValue)
{
	TemporalReplayInput = FMath::Clamp(AxisValue, 0.0f, 1.0f);
}

void AChronosRiftPlayerController::ApplyChronAnchor()
{
	ATemporalEntity* Entity = FocusedTemporalEntity.Get();
	if (!Entity || Entity->IsAnchored() || ChronAnchorCharges <= 0)
	{
		return;
	}

	Entity->SetAnchored(true);
	--ChronAnchorCharges;
}

void AChronosRiftPlayerController::DisruptChronAnchor()
{
	ATemporalEntity* Entity = FocusedTemporalEntity.Get();
	if (!Entity || !Entity->IsAnchored() || ChronAnchorCharges >= MaxChronAnchorCharges)
	{
		return;
	}

	Entity->DisruptAnchor();
	ChronAnchorCharges = FMath::Min(ChronAnchorCharges + 1, MaxChronAnchorCharges);
}

void AChronosRiftPlayerController::FindFocusedTemporalEntity()
{
	if (!GetWorld())
	{
		return;
	}

	const FVector FieldCenter = GetPawn() ? GetPawn()->GetActorLocation() : GetFocalLocation();
	const float RadiusSquared = FMath::Square(TemporalFieldRadius);
	float ClosestDistanceSquared = RadiusSquared;
	ATemporalEntity* ClosestEntity = nullptr;
	for (TActorIterator<ATemporalEntity> It(GetWorld()); It; ++It)
	{
		const float DistanceSquared = FVector::DistSquared(FieldCenter, It->GetActorLocation());
		if (DistanceSquared <= ClosestDistanceSquared)
		{
			ClosestDistanceSquared = DistanceSquared;
			ClosestEntity = *It;
		}
	}
	FocusedTemporalEntity = ClosestEntity;
}
