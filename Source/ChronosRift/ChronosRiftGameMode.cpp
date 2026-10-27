#include "ChronosRiftGameMode.h"

#include "ChronosRiftHUD.h"
#include "ChronosRiftPlayerController.h"

AChronosRiftGameMode::AChronosRiftGameMode()
{
	PlayerControllerClass = AChronosRiftPlayerController::StaticClass();
	HUDClass = AChronosRiftHUD::StaticClass();
}
