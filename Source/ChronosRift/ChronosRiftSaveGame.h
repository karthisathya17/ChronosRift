#pragma once

#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "TemporalEntity.h"
#include "ChronosRiftSaveGame.generated.h"

/** Phase 1 slot payload for player position, anchor charges, SPTEs, and replay rings. */
UCLASS()
class CHRONOSRIFT_API UChronosRiftSaveGame : public USaveGame
{
	GENERATED_BODY()

public:
	UPROPERTY(SaveGame, VisibleAnywhere, Category = "Chronos Rift|Save")
	TArray<FTemporalEntityPersistentState> TemporalEntities;

	UPROPERTY(SaveGame, VisibleAnywhere, Category = "Chronos Rift|Save")
	int32 ChronAnchorCharges = 3;

	UPROPERTY(SaveGame, VisibleAnywhere, Category = "Chronos Rift|Save")
	bool bHasPlayerTransform = false;

	UPROPERTY(SaveGame, VisibleAnywhere, Category = "Chronos Rift|Save")
	FTransform PlayerTransform = FTransform::Identity;
};
