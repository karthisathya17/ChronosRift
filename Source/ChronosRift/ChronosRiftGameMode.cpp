#include "ChronosRiftGameMode.h"

#include "ChronosRiftHUD.h"
#include "ChronosRiftPlayerController.h"
#include "GameFramework/DefaultPawn.h"

AChronosRiftGameMode::AChronosRiftGameMode()
{
	PlayerControllerClass = AChronosRiftPlayerController::StaticClass();
	DefaultPawnClass = ADefaultPawn::StaticClass();
	HUDClass = AChronosRiftHUD::StaticClass();
}
