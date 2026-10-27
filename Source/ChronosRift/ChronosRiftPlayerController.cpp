#include "ChronosRiftPlayerController.h"

#include "ChronosRiftSaveGame.h"
#include "EngineUtils.h"
#include "DrawDebugHelpers.h"
#include "Kismet/GameplayStatics.h"
#include "TemporalEntity.h"

namespace ChronosSave
{
	constexpr TCHAR SlotName[] = TEXT("ChronosRift_Phase1");
	constexpr int32 UserIndex = 0;
}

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
	ObservedFrameTimeMilliseconds = FMath::Max(0.0f, DeltaTime) * 1000.0f;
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
			const float PreviousTCL = Entity->GetTemporalCharge();
			if (Entity->SetTemporalCharge(PreviousTCL + TemporalChargeInput * TemporalChargeUnitsPerSecond * DeltaTime)
				&& !Entity->IsAnchored() && !FMath::IsNearlyEqual(PreviousTCL, Entity->GetTemporalCharge()))
			{
				Entity->BeginVolatileFieldChange(PreviousTCL);
				VolatileEntities.Add(Entity->GetTemporalEntityId(), Entity);
			}
		}
	}

	const FVector FieldCenter = GetPawn() ? GetPawn()->GetActorLocation() : GetFocalLocation();
	UpdateVolatileEntityExit(FieldCenter);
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
		InputComponent->BindAction(TEXT("SavePrototypeGame"), IE_Pressed, this, &AChronosRiftPlayerController::SavePrototypeGameInput);
		InputComponent->BindAction(TEXT("LoadPrototypeGame"), IE_Pressed, this, &AChronosRiftPlayerController::LoadPrototypeGameInput);
		InputComponent->BindAction(TEXT("LaunchTemporalEntity"), IE_Pressed, this, &AChronosRiftPlayerController::LaunchFocusedEntity);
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
	if (!Entity || !Entity->IsAnchored())
	{
		return;
	}

	Entity->DisruptAnchor();
	ChronAnchorCharges = FMath::Min(ChronAnchorCharges + 1, MaxChronAnchorCharges);
}

void AChronosRiftPlayerController::SavePrototypeGameInput()
{
	SavePrototypeGame();
}

void AChronosRiftPlayerController::LoadPrototypeGameInput()
{
	LoadPrototypeGame();
}

void AChronosRiftPlayerController::LaunchFocusedEntity()
{
	ATemporalEntity* Entity = FocusedTemporalEntity.Get();
	if (!Entity)
	{
		return;
	}

	const FVector Origin = GetPawn() ? GetPawn()->GetActorLocation() : GetFocalLocation();
	FVector LaunchDirection = (Entity->GetActorLocation() - Origin).GetSafeNormal();
	if (LaunchDirection.IsNearlyZero())
	{
		LaunchDirection = GetControlRotation().Vector();
	}
	Entity->LaunchPrototypeMotion(LaunchDirection * 1200.0f + FVector(0.0f, 0.0f, 350.0f));
}

bool AChronosRiftPlayerController::SavePrototypeGame()
{
	if (!GetWorld())
	{
		return false;
	}

	UChronosRiftSaveGame* SaveObject = Cast<UChronosRiftSaveGame>(
		UGameplayStatics::CreateSaveGameObject(UChronosRiftSaveGame::StaticClass()));
	if (!SaveObject)
	{
		return false;
	}

	SaveObject->ChronAnchorCharges = ChronAnchorCharges;
	if (GetPawn())
	{
		SaveObject->bHasPlayerTransform = true;
		SaveObject->PlayerTransform = GetPawn()->GetActorTransform();
	}

	for (TActorIterator<ATemporalEntity> It(GetWorld()); It; ++It)
	{
		FTemporalEntityPersistentState& State = SaveObject->TemporalEntities.AddDefaulted_GetRef();
		It->ExportPersistentState(State);
	}

	return UGameplayStatics::SaveGameToSlot(SaveObject, ChronosSave::SlotName, ChronosSave::UserIndex);
}

bool AChronosRiftPlayerController::LoadPrototypeGame()
{
	if (!GetWorld() || !UGameplayStatics::DoesSaveGameExist(ChronosSave::SlotName, ChronosSave::UserIndex))
	{
		return false;
	}

	UChronosRiftSaveGame* SaveObject = Cast<UChronosRiftSaveGame>(
		UGameplayStatics::LoadGameFromSlot(ChronosSave::SlotName, ChronosSave::UserIndex));
	if (!SaveObject)
	{
		return false;
	}

	TMap<FGuid, ATemporalEntity*> EntitiesById;
	VolatileEntities.Empty();
	for (TActorIterator<ATemporalEntity> It(GetWorld()); It; ++It)
	{
		EntitiesById.Add(It->GetTemporalEntityId(), *It);
	}

	for (const FTemporalEntityPersistentState& State : SaveObject->TemporalEntities)
	{
		if (ATemporalEntity** Entity = EntitiesById.Find(State.EntityId))
		{
			if ((*Entity)->RestorePersistentState(State) && (*Entity)->HasVolatileReturnState())
			{
				VolatileEntities.Add(State.EntityId, *Entity);
			}
		}
	}

	ChronAnchorCharges = FMath::Clamp(SaveObject->ChronAnchorCharges, 0, MaxChronAnchorCharges);
	if (SaveObject->bHasPlayerTransform && GetPawn())
	{
		GetPawn()->SetActorTransform(SaveObject->PlayerTransform, false, nullptr, ETeleportType::TeleportPhysics);
	}
	FindFocusedTemporalEntity();
	return true;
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
	ActiveTemporalEntityCount = 0;
	TotalTemporalHistoryBytes = 0;
	for (TActorIterator<ATemporalEntity> It(GetWorld()); It; ++It)
	{
		++ActiveTemporalEntityCount;
		TotalTemporalHistoryBytes += It->GetHistoryBufferBytes();
		const float DistanceSquared = FVector::DistSquared(FieldCenter, It->GetActorLocation());
		if (DistanceSquared <= ClosestDistanceSquared)
		{
			ClosestDistanceSquared = DistanceSquared;
			ClosestEntity = *It;
		}
	}
	FocusedTemporalEntity = ClosestEntity;
}

void AChronosRiftPlayerController::UpdateVolatileEntityExit(const FVector& FieldCenter)
{
	for (auto It = VolatileEntities.CreateIterator(); It; ++It)
	{
		ATemporalEntity* Entity = It.Value().Get();
		if (!Entity || Entity->IsAnchored() || !Entity->HasVolatileReturnState())
		{
			It.RemoveCurrent();
			continue;
		}

		if (FVector::DistSquared(FieldCenter, Entity->GetActorLocation()) <= FMath::Square(TemporalFieldRadius))
		{
			continue;
		}

		// Keep the object volatile until the player's bounds clear it. This is
		// conservative: a bounds overlap delays reversion, never pushes the player.
		if (Entity->IsOverlappingActorBounds(GetPawn()))
		{
			continue;
		}

		const float ReturnTCL = Entity->GetVolatileReturnTCL();
		if (FMath::IsNearlyEqual(Entity->GetTemporalCharge(), ReturnTCL)
			|| Entity->SetTemporalCharge(ReturnTCL))
		{
			Entity->ClearVolatileFieldChange();
			It.RemoveCurrent();
		}
	}
}
