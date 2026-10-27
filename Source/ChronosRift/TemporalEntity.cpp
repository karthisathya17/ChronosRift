#include "TemporalEntity.h"

#include "Components/BoxComponent.h"
#include "Components/SceneComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/OverlapResult.h"
#include "Engine/World.h"
#include "PhysicsEngine/BodyInstance.h"

DEFINE_LOG_CATEGORY_STATIC(LogChronosTemporal, Log, All);

namespace ChronosTCL
{
	constexpr float MinValue = -1.0f;
	constexpr float MaxValue = 1.0f;
	constexpr float PastPresentStart = -0.55f;
	constexpr float PastPresentEnd = -0.45f;
	constexpr float PresentFutureStart = 0.45f;
	constexpr float PresentFutureEnd = 0.55f;
}

ATemporalEntity::ATemporalEntity()
{
	PrimaryActorTick.bCanEverTick = true;

	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("TemporalRoot"));
	SetRootComponent(SceneRoot);

	PastForm = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("PastForm"));
	PastForm->SetupAttachment(SceneRoot);
	PastForm->SetCollisionEnabled(ECollisionEnabled::NoCollision);
	PastForm->SetSimulatePhysics(false);

	PresentForm = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("PresentForm"));
	PresentForm->SetupAttachment(SceneRoot);
	PresentForm->SetCollisionEnabled(ECollisionEnabled::NoCollision);
	PresentForm->SetSimulatePhysics(false);

	FutureForm = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("FutureForm"));
	FutureForm->SetupAttachment(SceneRoot);
	FutureForm->SetCollisionEnabled(ECollisionEnabled::NoCollision);
	FutureForm->SetSimulatePhysics(false);

	TransitionClearance = CreateDefaultSubobject<UBoxComponent>(TEXT("TransitionClearance"));
	TransitionClearance->SetupAttachment(SceneRoot);
	TransitionClearance->SetBoxExtent(FVector(60.0f, 60.0f, 180.0f));
	TransitionClearance->SetCollisionEnabled(ECollisionEnabled::QueryOnly);
	TransitionClearance->SetCollisionResponseToAllChannels(ECR_Overlap);
	TransitionClearance->SetGenerateOverlapEvents(false);

}

void ATemporalEntity::PostActorCreated()
{
	Super::PostActorCreated();
	TemporalEntityId = FGuid::NewGuid();
}

void ATemporalEntity::PostDuplicate(const bool bDuplicateForPIE)
{
	Super::PostDuplicate(bDuplicateForPIE);
	if (!bDuplicateForPIE)
	{
		TemporalEntityId = FGuid::NewGuid();
	}
}

void ATemporalEntity::BeginPlay()
{
	Super::BeginPlay();
	DemoStartTimeSeconds = GetWorld() ? GetWorld()->GetTimeSeconds() : 0.0;

	if (!TemporalEntityId.IsValid())
	{
		TemporalEntityId = FGuid::NewGuid();
	}

	FormSnapshots.SetNum(3);
	InitializeHistoryBuffers();
	PastFormBaseScale = PastForm ? PastForm->GetRelativeScale3D() : FVector::OneVector;
	PresentFormBaseScale = PresentForm ? PresentForm->GetRelativeScale3D() : FVector::OneVector;
	FutureFormBaseScale = FutureForm ? FutureForm->GetRelativeScale3D() : FVector::OneVector;
	PastFormBaseLocation = PastForm ? PastForm->GetRelativeLocation() : FVector::ZeroVector;
	PresentFormBaseLocation = PresentForm ? PresentForm->GetRelativeLocation() : FVector::ZeroVector;
	FutureFormBaseLocation = FutureForm ? FutureForm->GetRelativeLocation() : FVector::ZeroVector;
	bIsAnchored = bStartAnchored;
	ApplyResolvedTCL(ResolveTCL(FMath::Clamp(TemporalCharge, ChronosTCL::MinValue, ChronosTCL::MaxValue)));
	RecordHistorySample(ActiveForm, HistoryClockSeconds);
}

void ATemporalEntity::Tick(const float DeltaSeconds)
{
	Super::Tick(DeltaSeconds);
	if (bRecordTemporalHistory && !bHistoryReplayActive && DeltaSeconds > 0.0f)
	{
		const float SampleInterval = 1.0f / FMath::Clamp(HistorySampleRateHz, 1.0f, 120.0f);
		HistoryClockSeconds += DeltaSeconds;
		HistorySampleAccumulator += DeltaSeconds;
		int32 SamplesThisTick = 0;
		const int32 MaxSamplesPerTick = FMath::Max(1, FMath::CeilToInt(FMath::Clamp(HistoryDurationSeconds, 1.0f, 300.0f) * FMath::Clamp(HistorySampleRateHz, 1.0f, 120.0f)));
		while (HistorySampleAccumulator >= SampleInterval && SamplesThisTick < MaxSamplesPerTick)
		{
			HistorySampleAccumulator -= SampleInterval;
			RecordHistorySample(ActiveForm, HistoryClockSeconds - HistorySampleAccumulator);
			++SamplesThisTick;
		}
		if (SamplesThisTick == MaxSamplesPerTick)
		{
			HistorySampleAccumulator = FMath::Fmod(HistorySampleAccumulator, SampleInterval);
		}
	}

	if (!bAutoCycleTCL || !GetWorld())
	{
		return;
	}

	const float OneWaySeconds = FMath::Max(DemoOneWaySeconds, 1.0f);
	const float CyclePosition = FMath::Fmod(
		static_cast<float>((GetWorld()->GetTimeSeconds() - DemoStartTimeSeconds) / OneWaySeconds), 2.0f);
	const float Progress = CyclePosition <= 1.0f ? CyclePosition : 2.0f - CyclePosition;
	SetTemporalCharge(FMath::Lerp(ChronosTCL::MinValue, ChronosTCL::MaxValue, Progress));
}

bool ATemporalEntity::SetTemporalCharge(const float NewTCL)
{
	if (bHistoryReplayActive)
	{
		return false;
	}

	const float RequestedTCL = FMath::Clamp(NewTCL, ChronosTCL::MinValue, ChronosTCL::MaxValue);
	if (bIsAnchored)
	{
		LastBlockReason = ETemporalBlockReason::Anchored;
		OnTemporalTransitionBlocked(ActiveForm, LastBlockReason);
		return false;
	}

	const FResolvedTCL RequestedState = ResolveTCL(RequestedTCL);
	const float Direction = RequestedTCL - TemporalCharge;
	const bool bScrubbingForward = Direction > 0.0f;
	if (RequestedState.bInTransition && bScrubbingForward && !IsTransitionVolumeClear())
	{
		const float PreviousTCL = TemporalCharge;
		const bool bWasAlreadyInSameBand = ResolveTCL(PreviousTCL).bInTransition
			&& ResolveTCL(PreviousTCL).BandStart == RequestedState.BandStart;

		// On first entry clamp at the band edge. If an obstacle arrives mid-morph,
		// hold the current progress so the player can reverse or clear the space.
		if (bWasAlreadyInSameBand)
		{
			TemporalCharge = PreviousTCL;
		}
		else
		{
			TemporalCharge = Direction >= 0.0f ? RequestedState.BandStart : RequestedState.BandEnd;
		}

		LastBlockReason = ETemporalBlockReason::DestinationBlocked;
		ApplyResolvedTCL(ResolveTCL(TemporalCharge));
		OnTemporalTransitionBlocked(Direction >= 0.0f ? RequestedState.UpperForm : RequestedState.LowerForm, LastBlockReason);
		return false;
	}

	LastBlockReason = ETemporalBlockReason::None;
	TemporalCharge = RequestedTCL;
	ApplyResolvedTCL(RequestedState);
	return true;
}

void ATemporalEntity::SetAnchored(const bool bNewAnchored)
{
	bIsAnchored = bNewAnchored;
	if (bIsAnchored)
	{
		LastBlockReason = ETemporalBlockReason::Anchored;
	}
}

void ATemporalEntity::DisruptAnchor()
{
	bIsAnchored = false;
	LastBlockReason = ETemporalBlockReason::None;
}

bool ATemporalEntity::GetHistorySample(
	const ETemporalForm Form,
	const float SecondsBack,
	FTemporalHistorySample& OutSample) const
{
	if (!FMath::IsFinite(SecondsBack) || SecondsBack < 0.0f)
	{
		return false;
	}

	const int32 FormIndex = FormToIndex(Form);
	if (!FormHistories.IsValidIndex(FormIndex))
	{
		return false;
	}

	const FTemporalFormHistory& History = FormHistories[FormIndex];
	if (History.NumValidSamples <= 0 || History.Samples.IsEmpty())
	{
		return false;
	}

	const int32 Capacity = History.Samples.Num();
	const int32 NewestIndex = (History.NextWriteIndex - 1 + Capacity) % Capacity;
	const double NewestTime = History.Samples[NewestIndex].TimeSeconds;
	return GetHistorySampleAtTime(Form, NewestTime - static_cast<double>(SecondsBack), OutSample);
}

int64 ATemporalEntity::GetHistoryBufferBytes() const
{
	int64 TotalBytes = 0;
	for (const FTemporalFormHistory& History : FormHistories)
	{
		TotalBytes += static_cast<int64>(History.Samples.Num()) * sizeof(FTemporalHistorySample);
	}
	return TotalBytes;
}

int32 ATemporalEntity::GetHistorySampleCount(const ETemporalForm Form) const
{
	const int32 FormIndex = FormToIndex(Form);
	return FormHistories.IsValidIndex(FormIndex) ? FormHistories[FormIndex].NumValidSamples : 0;
}

float ATemporalEntity::GetAvailableHistorySeconds(const ETemporalForm Form) const
{
	const int32 FormIndex = FormToIndex(Form);
	if (!FormHistories.IsValidIndex(FormIndex))
	{
		return 0.0f;
	}

	const FTemporalFormHistory& History = FormHistories[FormIndex];
	const int32 Capacity = History.Samples.Num();
	if (History.NumValidSamples < 2 || Capacity <= 0)
	{
		return 0.0f;
	}

	const int32 OldestIndex = (History.NextWriteIndex - History.NumValidSamples + Capacity) % Capacity;
	const int32 NewestIndex = (History.NextWriteIndex - 1 + Capacity) % Capacity;
	return static_cast<float>(History.Samples[NewestIndex].TimeSeconds - History.Samples[OldestIndex].TimeSeconds);
}

bool ATemporalEntity::BeginHistoryReplay()
{
	if (bHistoryReplayActive || ResolveTCL(TemporalCharge).bInTransition || GetHistorySampleCount(ActiveForm) < 2)
	{
		return false;
	}

	if (!GetHistorySample(ActiveForm, 0.0f, LastHistoryReplaySample))
	{
		return false;
	}

	HistoryReplayForm = ActiveForm;
	HistoryReplayAgeSeconds = 0.0f;
	bActorCollisionWasEnabled = GetActorEnableCollision();
	SetActorEnableCollision(false);
	bHistoryReplayActive = true;
	return true;
}

bool ATemporalEntity::AdvanceHistoryReplay(const float DeltaSeconds)
{
	if (!bHistoryReplayActive || !FMath::IsFinite(DeltaSeconds) || DeltaSeconds < 0.0f)
	{
		return false;
	}

	HistoryReplayAgeSeconds = FMath::Min(
		HistoryReplayAgeSeconds + DeltaSeconds,
		GetAvailableHistorySeconds(HistoryReplayForm));
	if (!GetHistorySample(HistoryReplayForm, HistoryReplayAgeSeconds, LastHistoryReplaySample))
	{
		return false;
	}

	SetActorTransform(LastHistoryReplaySample.WorldTransform, false, nullptr, ETeleportType::TeleportPhysics);
	return true;
}

void ATemporalEntity::EndHistoryReplay(const bool bInheritRecordedVelocity)
{
	if (!bHistoryReplayActive)
	{
		return;
	}

	bHistoryReplayActive = false;
	SetActorEnableCollision(bActorCollisionWasEnabled);
	SetActiveCollision(ActiveForm);
	if (!bInheritRecordedVelocity)
	{
		return;
	}

	if (UStaticMeshComponent* ActiveComponent = FormToComponent(ActiveForm, PastForm, PresentForm, FutureForm))
	{
		if (ActiveComponent->IsSimulatingPhysics())
		{
			ActiveComponent->SetPhysicsLinearVelocity(LastHistoryReplaySample.LinearVelocity);
			ActiveComponent->SetPhysicsAngularVelocityInRadians(LastHistoryReplaySample.AngularVelocityRadians);
		}
	}
}

void ATemporalEntity::InitializeHistoryBuffers()
{
	const int32 Capacity = FMath::Max(1, FMath::CeilToInt(
		FMath::Clamp(HistoryDurationSeconds, 1.0f, 300.0f)
		* FMath::Clamp(HistorySampleRateHz, 1.0f, 120.0f)));
	FormHistories.SetNum(3);
	for (FTemporalFormHistory& History : FormHistories)
	{
		History.Samples.SetNum(Capacity);
		History.NextWriteIndex = 0;
		History.NumValidSamples = 0;
	}
	HistoryClockSeconds = 0.0;
	HistorySampleAccumulator = 0.0f;
}

void ATemporalEntity::RecordHistorySample(const ETemporalForm Form, const double TimeSeconds)
{
	const int32 FormIndex = FormToIndex(Form);
	if (!FormHistories.IsValidIndex(FormIndex))
	{
		return;
	}

	FTemporalFormHistory& History = FormHistories[FormIndex];
	const int32 Capacity = History.Samples.Num();
	if (Capacity <= 0)
	{
		return;
	}

	FTemporalHistorySample& Sample = History.Samples[History.NextWriteIndex];
	Sample.TimeSeconds = TimeSeconds;
	Sample.WorldTransform = GetActorTransform();
	Sample.LinearVelocity = GetVelocity();
	Sample.AngularVelocityRadians = FVector::ZeroVector;
	if (const UPrimitiveComponent* RootPrimitive = Cast<UPrimitiveComponent>(GetRootComponent()))
	{
		Sample.AngularVelocityRadians = RootPrimitive->GetPhysicsAngularVelocityInRadians();
	}

	History.NextWriteIndex = (History.NextWriteIndex + 1) % Capacity;
	History.NumValidSamples = FMath::Min(History.NumValidSamples + 1, Capacity);
}

bool ATemporalEntity::GetHistorySampleAtTime(
	const ETemporalForm Form,
	const double TargetTimeSeconds,
	FTemporalHistorySample& OutSample) const
{
	const int32 FormIndex = FormToIndex(Form);
	if (!FormHistories.IsValidIndex(FormIndex))
	{
		return false;
	}

	const FTemporalFormHistory& History = FormHistories[FormIndex];
	const int32 Capacity = History.Samples.Num();
	if (History.NumValidSamples <= 0 || Capacity <= 0)
	{
		return false;
	}

	const int32 OldestIndex = (History.NextWriteIndex - History.NumValidSamples + Capacity) % Capacity;
	const FTemporalHistorySample& Oldest = History.Samples[OldestIndex];
	const int32 NewestIndex = (History.NextWriteIndex - 1 + Capacity) % Capacity;
	const FTemporalHistorySample& Newest = History.Samples[NewestIndex];
	if (TargetTimeSeconds < Oldest.TimeSeconds || TargetTimeSeconds > Newest.TimeSeconds)
	{
		return false;
	}

	const FTemporalHistorySample* Before = &Oldest;
	for (int32 ChronologicalIndex = 1; ChronologicalIndex < History.NumValidSamples; ++ChronologicalIndex)
	{
		const int32 SampleIndex = (OldestIndex + ChronologicalIndex) % Capacity;
		const FTemporalHistorySample& After = History.Samples[SampleIndex];
		if (TargetTimeSeconds <= After.TimeSeconds)
		{
			const double TimeSpan = After.TimeSeconds - Before->TimeSeconds;
			const float Alpha = TimeSpan > UE_SMALL_NUMBER
				? static_cast<float>((TargetTimeSeconds - Before->TimeSeconds) / TimeSpan)
				: 0.0f;
			OutSample.TimeSeconds = TargetTimeSeconds;
			OutSample.WorldTransform = FTransform::Identity;
			OutSample.WorldTransform.Blend(Before->WorldTransform, After.WorldTransform, Alpha);
			OutSample.LinearVelocity = FMath::Lerp(Before->LinearVelocity, After.LinearVelocity, Alpha);
			OutSample.AngularVelocityRadians = FMath::Lerp(Before->AngularVelocityRadians, After.AngularVelocityRadians, Alpha);
			return true;
		}
		Before = &After;
	}

	OutSample = Newest;
	return true;
}

ATemporalEntity::FResolvedTCL ATemporalEntity::ResolveTCL(const float TCL)
{
	FResolvedTCL Result;
	if (TCL <= ChronosTCL::PastPresentStart)
	{
		Result.LowerForm = ETemporalForm::Past;
		Result.UpperForm = ETemporalForm::Past;
	}
	else if (TCL < ChronosTCL::PastPresentEnd)
	{
		Result.LowerForm = ETemporalForm::Past;
		Result.UpperForm = ETemporalForm::Present;
		Result.BandStart = ChronosTCL::PastPresentStart;
		Result.BandEnd = ChronosTCL::PastPresentEnd;
		Result.Progress = (TCL - Result.BandStart) / (Result.BandEnd - Result.BandStart);
		Result.bInTransition = true;
	}
	else if (TCL < ChronosTCL::PresentFutureStart)
	{
		Result.LowerForm = ETemporalForm::Present;
		Result.UpperForm = ETemporalForm::Present;
	}
	else if (TCL <= ChronosTCL::PresentFutureEnd)
	{
		Result.LowerForm = ETemporalForm::Present;
		Result.UpperForm = ETemporalForm::Future;
		Result.BandStart = ChronosTCL::PresentFutureStart;
		Result.BandEnd = ChronosTCL::PresentFutureEnd;
		Result.Progress = (TCL - Result.BandStart) / (Result.BandEnd - Result.BandStart);
		Result.bInTransition = true;
	}
	else
	{
		Result.LowerForm = ETemporalForm::Future;
		Result.UpperForm = ETemporalForm::Future;
	}

	Result.Progress = FMath::Clamp(Result.Progress, 0.0f, 1.0f);
	return Result;
}

int32 ATemporalEntity::FormToIndex(const ETemporalForm Form)
{
	switch (Form)
	{
	case ETemporalForm::Past: return 0;
	case ETemporalForm::Present: return 1;
	case ETemporalForm::Future: return 2;
	default: return 1;
	}
}

UStaticMeshComponent* ATemporalEntity::FormToComponent(
	const ETemporalForm Form,
	UStaticMeshComponent* Past,
	UStaticMeshComponent* Present,
	UStaticMeshComponent* Future)
{
	switch (Form)
	{
	case ETemporalForm::Past: return Past;
	case ETemporalForm::Present: return Present;
	case ETemporalForm::Future: return Future;
	default: return Present;
	}
}

bool ATemporalEntity::IsTransitionVolumeClear() const
{
	if (!GetWorld() || !TransitionClearance)
	{
		return false;
	}

	FCollisionObjectQueryParams ObjectTypes;
	ObjectTypes.AddObjectTypesToQuery(ECC_WorldStatic);
	ObjectTypes.AddObjectTypesToQuery(ECC_WorldDynamic);
	ObjectTypes.AddObjectTypesToQuery(ECC_PhysicsBody);
	ObjectTypes.AddObjectTypesToQuery(ECC_Pawn);

	FCollisionQueryParams QueryParams(SCENE_QUERY_STAT(TemporalTransitionClearance), false, this);
	QueryParams.AddIgnoredActor(this);

	TArray<FOverlapResult> Overlaps;
	const bool bHasBlockingOverlap = GetWorld()->OverlapMultiByObjectType(
		Overlaps,
		TransitionClearance->GetComponentLocation(),
		TransitionClearance->GetComponentQuat(),
		ObjectTypes,
		FCollisionShape::MakeBox(TransitionClearance->GetScaledBoxExtent()),
		QueryParams);

	return !bHasBlockingOverlap;
}

void ATemporalEntity::ApplyResolvedTCL(const FResolvedTCL& Resolved)
{
	ETemporalForm NewForm = Resolved.LowerForm;
	if (Resolved.bInTransition)
	{
		// Preserve the canonical boundary ownership: TCL +0.5 is still Present,
		// while TCL -0.5 belongs to Present as the upper side of that boundary.
		const bool bPresentToFuture = Resolved.LowerForm == ETemporalForm::Present
			&& Resolved.UpperForm == ETemporalForm::Future;
		const bool bSelectUpperForm = bPresentToFuture
			? TemporalCharge > 0.5f
			: Resolved.Progress >= 0.5f;
		NewForm = bSelectUpperForm ? Resolved.UpperForm : Resolved.LowerForm;
	}

	if (NewForm != ActiveForm)
	{
		SaveFormSnapshot(ActiveForm);
		CaptureTransitionAnchor(ActiveForm, NewForm);
		ActiveForm = NewForm;
		RestoreFormSnapshot(ActiveForm);
		UE_LOG(LogChronosTemporal, Verbose, TEXT("Entity %s switched to form %d at TCL %.3f"), *TemporalEntityId.ToString(), static_cast<int32>(ActiveForm), TemporalCharge);
	}

	MorphProgress = Resolved.bInTransition ? Resolved.Progress : 0.0f;
	ApplyFormVisuals(Resolved);
	if (Resolved.bInTransition)
	{
		for (UStaticMeshComponent* Component : { PastForm, PresentForm, FutureForm })
		{
			if (Component)
			{
				Component->SetCollisionEnabled(ECollisionEnabled::NoCollision);
			}
		}
	}
	else
	{
		SetActiveCollision(ActiveForm);
	}
}

void ATemporalEntity::ApplyFormVisuals(const FResolvedTCL& Resolved)
{
	const TArray<UStaticMeshComponent*> Components = { PastForm, PresentForm, FutureForm };
	for (UStaticMeshComponent* Component : Components)
	{
		if (Component)
		{
			Component->SetVisibility(false, true);
		}
	}
	if (PastForm) PastForm->SetRelativeScale3D(PastFormBaseScale);
	if (PresentForm) PresentForm->SetRelativeScale3D(PresentFormBaseScale);
	if (FutureForm) FutureForm->SetRelativeScale3D(FutureFormBaseScale);
	if (PastForm) PastForm->SetRelativeLocation(PastFormBaseLocation);
	if (PresentForm) PresentForm->SetRelativeLocation(PresentFormBaseLocation);
	if (FutureForm) FutureForm->SetRelativeLocation(FutureFormBaseLocation);

	if (!Resolved.bInTransition)
	{
		if (UStaticMeshComponent* ActiveComponent = FormToComponent(Resolved.LowerForm, PastForm, PresentForm, FutureForm))
		{
			ActiveComponent->SetVisibility(true, true);
		}
		return;
	}

	UStaticMeshComponent* LowerComponent = FormToComponent(Resolved.LowerForm, PastForm, PresentForm, FutureForm);
	UStaticMeshComponent* UpperComponent = FormToComponent(Resolved.UpperForm, PastForm, PresentForm, FutureForm);
	if (!LowerComponent || !UpperComponent)
	{
		return;
	}

	const FVector LowerBaseScale = FormToIndex(Resolved.LowerForm) == 0 ? PastFormBaseScale
		: FormToIndex(Resolved.LowerForm) == 1 ? PresentFormBaseScale : FutureFormBaseScale;
	const FVector UpperBaseScale = FormToIndex(Resolved.UpperForm) == 0 ? PastFormBaseScale
		: FormToIndex(Resolved.UpperForm) == 1 ? PresentFormBaseScale : FutureFormBaseScale;
	const float LowerWeight = 1.0f - Resolved.Progress;
	const float UpperWeight = Resolved.Progress;

	LowerComponent->SetRelativeScale3D(LowerBaseScale * LowerWeight);
	UpperComponent->SetRelativeScale3D(UpperBaseScale * UpperWeight);
	const FVector LowerBaseLocation = FormToIndex(Resolved.LowerForm) == 0 ? PastFormBaseLocation
		: FormToIndex(Resolved.LowerForm) == 1 ? PresentFormBaseLocation : FutureFormBaseLocation;
	const FVector UpperBaseLocation = FormToIndex(Resolved.UpperForm) == 0 ? PastFormBaseLocation
		: FormToIndex(Resolved.UpperForm) == 1 ? PresentFormBaseLocation : FutureFormBaseLocation;
	LowerComponent->SetRelativeLocation(LowerBaseLocation * LowerWeight);
	UpperComponent->SetRelativeLocation(UpperBaseLocation * UpperWeight);
	LowerComponent->SetVisibility(LowerWeight > KINDA_SMALL_NUMBER, true);
	UpperComponent->SetVisibility(UpperWeight > KINDA_SMALL_NUMBER, true);
}

void ATemporalEntity::SetActiveCollision(const ETemporalForm Form)
{
	for (const ETemporalForm Candidate : { ETemporalForm::Past, ETemporalForm::Present, ETemporalForm::Future })
	{
		if (UStaticMeshComponent* Component = FormToComponent(Candidate, PastForm, PresentForm, FutureForm))
		{
			Component->SetCollisionEnabled(Candidate == Form ? ECollisionEnabled::QueryAndPhysics : ECollisionEnabled::NoCollision);
		}
	}
}

void ATemporalEntity::SaveFormSnapshot(const ETemporalForm Form)
{
	const int32 Index = FormToIndex(Form);
	if (!FormSnapshots.IsValidIndex(Index))
	{
		return;
	}

	FTemporalFormSnapshot& Snapshot = FormSnapshots[Index];
	Snapshot.bValid = true;
	Snapshot.WorldTransform = GetActorTransform();
	Snapshot.LinearVelocity = GetVelocity();
	if (const UPrimitiveComponent* RootPrimitive = Cast<UPrimitiveComponent>(GetRootComponent()))
	{
		Snapshot.AngularVelocityRadians = RootPrimitive->GetPhysicsAngularVelocityInRadians();
	}
}

void ATemporalEntity::RestoreFormSnapshot(const ETemporalForm Form)
{
	const int32 Index = FormToIndex(Form);
	if (!bRestoreCachedFormState || !FormSnapshots.IsValidIndex(Index) || !FormSnapshots[Index].bValid)
	{
		return;
	}

	SetActorTransform(FormSnapshots[Index].WorldTransform, false, nullptr, ETeleportType::TeleportPhysics);
}

void ATemporalEntity::CaptureTransitionAnchor(const ETemporalForm SourceForm, const ETemporalForm DestinationForm)
{
	LastTransitionAnchor.bValid = true;
	LastTransitionAnchor.SourceForm = SourceForm;
	LastTransitionAnchor.DestinationForm = DestinationForm;
	LastTransitionAnchor.TCL = TemporalCharge;
	LastTransitionAnchor.RecordingTimeSeconds = HistoryClockSeconds;
	LastTransitionAnchor.HandoffSample.TimeSeconds = HistoryClockSeconds;
	LastTransitionAnchor.HandoffSample.WorldTransform = GetActorTransform();
	LastTransitionAnchor.HandoffSample.LinearVelocity = GetVelocity();
	LastTransitionAnchor.HandoffSample.AngularVelocityRadians = FVector::ZeroVector;
	if (const UPrimitiveComponent* RootPrimitive = Cast<UPrimitiveComponent>(GetRootComponent()))
	{
		LastTransitionAnchor.HandoffSample.AngularVelocityRadians = RootPrimitive->GetPhysicsAngularVelocityInRadians();
	}
	RecordHistorySample(DestinationForm, HistoryClockSeconds);
}
