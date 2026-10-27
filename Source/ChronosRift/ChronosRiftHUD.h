#pragma once

#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "ChronosRiftHUD.generated.h"

/** Small on-screen readout for Phase 1 temporal-state debugging. */
UCLASS()
class CHRONOSRIFT_API AChronosRiftHUD : public AHUD
{
	GENERATED_BODY()

public:
	virtual void DrawHUD() override;
};
