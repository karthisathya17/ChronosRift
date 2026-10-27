#include "ChronosRiftHUD.h"

#include "CanvasItem.h"
#include "ChronosRiftPlayerController.h"
#include "Engine/Canvas.h"
#include "Engine/Engine.h"
#include "TemporalEntity.h"

void AChronosRiftHUD::DrawHUD()
{
	Super::DrawHUD();
	const AChronosRiftPlayerController* Controller = Cast<AChronosRiftPlayerController>(PlayerOwner);
	if (!Controller || !Canvas)
	{
		return;
	}

	const ATemporalEntity* Entity = Controller->GetFocusedTemporalEntity();
	const FString Header = FString::Printf(TEXT("CHRONOS RIFT  |  E/Q: TCL  |  H: launch  |  R: motion rewind  |  F/G: anchor/disrupt  |  F5/F9: save/load  |  Charges: %d/3  |  Field: %.0f"), Controller->GetChronAnchorCharges(), Controller->GetTemporalFieldRadius());
	FCanvasTextItem HeaderItem(FVector2D(24.0f, 24.0f), FText::FromString(Header), GEngine->GetMediumFont(), FLinearColor::White);
	Canvas->DrawItem(HeaderItem);

	FString StateLine = TEXT("No temporal entity in this level");
	if (Entity)
	{
		const TCHAR* FormName = Entity->GetActiveForm() == ETemporalForm::Past ? TEXT("Past")
			: Entity->GetActiveForm() == ETemporalForm::Present ? TEXT("Present") : TEXT("Future");
		StateLine = FString::Printf(TEXT("TCL: %.3f  |  Form: %s  |  Morph: %.0f%%  |  Motion: %.0f cm/s  |  History: %d samples / %lld bytes%s"),
			Entity->GetTemporalCharge(), FormName, Entity->GetMorphProgress() * 100.0f,
			Entity->GetPrototypeMotionSpeed(), Entity->GetHistorySampleCount(Entity->GetActiveForm()), Entity->GetHistoryBufferBytes(),
			Entity->IsHistoryReplayActive() ? TEXT("  |  REPLAY") : TEXT(""));
		if (Entity->GetLastBlockReason() == ETemporalBlockReason::DestinationBlocked)
		{
			StateLine += TEXT("  |  TEMPORAL PRESSURE: clear the transition volume");
		}
		else if (Entity->GetLastBlockReason() == ETemporalBlockReason::Anchored)
		{
			StateLine += TEXT("  |  ANCHORED");
		}
	}

	const FLinearColor StateColor = Entity && Entity->GetLastBlockReason() == ETemporalBlockReason::DestinationBlocked
		? FLinearColor(1.0f, 0.55f, 0.08f)
		: FLinearColor(0.4f, 0.9f, 1.0f);
	FCanvasTextItem StateItem(FVector2D(24.0f, 50.0f), FText::FromString(StateLine), GEngine->GetMediumFont(), StateColor);
	Canvas->DrawItem(StateItem);

	const float FrameTimeMs = Controller->GetObservedFrameTimeMilliseconds();
	const float FrameRate = FrameTimeMs > KINDA_SMALL_NUMBER ? 1000.0f / FrameTimeMs : 0.0f;
	const FString MetricsLine = FString::Printf(
		TEXT("Entities: %d  |  History: %.2f / 50 MiB  |  Frame: %.2f ms (%.0f FPS)"),
		Controller->GetActiveTemporalEntityCount(),
		static_cast<double>(Controller->GetTotalTemporalHistoryBytes()) / (1024.0 * 1024.0),
		FrameTimeMs,
		FrameRate);
	FCanvasTextItem MetricsItem(FVector2D(24.0f, 76.0f), FText::FromString(MetricsLine), GEngine->GetSmallFont(), FLinearColor::White);
	Canvas->DrawItem(MetricsItem);
}
