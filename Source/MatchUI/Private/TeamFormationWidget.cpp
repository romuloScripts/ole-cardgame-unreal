#include "TeamFormationWidget.h"
#include "MatchPlayerState.h"

void UTeamFormationWidget::SetUser(AMatchPlayerController* PlayerController, AMatchPlayerState* PlayerState)
{
	OwnerPlayerController = PlayerController;
	UpdateColor(PlayerState->PlayerStatus.ColorPalette);
}
