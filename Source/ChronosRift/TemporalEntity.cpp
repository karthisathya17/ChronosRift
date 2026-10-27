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
	PastFormBaseScale = PastForm ? PastForm->GetRelativeScale3D() : FVector::OneVector;
	PresentFormBaseScale = PresentForm ? PresentForm->GetRelativeScale3D() : FVector::OneVector;
	FutureFormBaseScale = FutureForm ? FutureForm->GetRelativeScale3D() : FVector::OneVector;
	bIsAnchored = bStartAnchored;
	ApplyResolvedTCL(ResolveTCL(FMath::Clamp(TemporalCharge, ChronosTCL::MinValue, ChronosTCL::MaxValue)));
}

void ATemporalEntity::Tick(const float DeltaSeconds)
{
	Super::Tick(DeltaSeconds);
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
	const float RequestedTCL = FMath::Clamp(NewTCL, ChronosTCL::MinValue, ChronosTCL::MaxValue);
	if (bIsAnchored)
	{
		LastBlockReason = ETemporalBlockReason::Anchored;
		OnTemporalTransitionBlocked(ActiveForm, LastBlockReason);
		return false;
	}

	const FResolvedTCL RequestedState = ResolveTCL(RequestedTCL);
	if (RequestedState.bInTransition && !IsTransitionVolumeClear())
	{
		const float PreviousTCL = TemporalCharge;
		const float Direction = RequestedTCL - PreviousTCL;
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
	const ETemporalForm NewForm = Resolved.bInTransition
		? (Resolved.Progress < 0.5f ? Resolved.LowerForm : Resolved.UpperForm)
		: Resolved.LowerForm;

	if (NewForm != ActiveForm)
	{
		SaveFormSnapshot(ActiveForm);
		ActiveForm = NewForm;
		RestoreFormSnapshot(ActiveForm);
		UE_LOG(LogChronosTemporal, Verbose, TEXT("Entity %s switched to form %d at TCL %.3f"), *TemporalEntityId.ToString(), static_cast<int32>(ActiveForm), TemporalCharge);
	}

	MorphProgress = Resolved.bInTransition ? Resolved.Progress : 0.0f;
	ApplyFormVisuals(Resolved);
	SetActiveCollision(ActiveForm);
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
