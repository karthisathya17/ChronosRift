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
	const FString Header = FString::Printf(TEXT("CHRONOS RIFT  |  Hold E: advance TCL  |  Q: rewind TCL  |  R: rewind motion  |  F: anchor  |  G: disrupt  |  Charges: %d/3"), Controller->GetChronAnchorCharges());
	FCanvasTextItem HeaderItem(FVector2D(24.0f, 24.0f), FText::FromString(Header), GEngine->GetMediumFont(), FLinearColor::White);
	Canvas->DrawItem(HeaderItem);

	FString StateLine = TEXT("No temporal entity in this level");
	if (Entity)
	{
		const TCHAR* FormName = Entity->GetActiveForm() == ETemporalForm::Past ? TEXT("Past")
			: Entity->GetActiveForm() == ETemporalForm::Present ? TEXT("Present") : TEXT("Future");
		StateLine = FString::Printf(TEXT("TCL: %.3f  |  Form: %s  |  Morph: %.0f%%  |  History: %d samples / %lld bytes%s"),
			Entity->GetTemporalCharge(), FormName, Entity->GetMorphProgress() * 100.0f,
			Entity->GetHistorySampleCount(Entity->GetActiveForm()), Entity->GetHistoryBufferBytes(),
			Entity->IsHistoryReplayActive() ? TEXT("  |  REPLAY") : TEXT(""));
		if (Entity->GetLastBlockReason() == ETemporalBlockReason::DestinationBlocked)
		{
			StateLine += TEXT("  |  BLOCKED: clear the transition volume");
		}
		else if (Entity->GetLastBlockReason() == ETemporalBlockReason::Anchored)
		{
			StateLine += TEXT("  |  ANCHORED");
		}
	}

	FCanvasTextItem StateItem(FVector2D(24.0f, 50.0f), FText::FromString(StateLine), GEngine->GetMediumFont(), FLinearColor(0.4f, 0.9f, 1.0f));
	Canvas->DrawItem(StateItem);
}
