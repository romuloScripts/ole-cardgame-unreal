#include "MatchmakingWidget.h"

void UMatchmakingWidget::SetPlayer(FPlayerStatus PlayerStatus)
{
	PlayerPanel->UpdateUser(PlayerStatus,PlayerStatus.UseReserveColor);
}

void UMatchmakingWidget::SetOpponent(FPlayerStatus OpponentStatus)
{
	OpponentPanel->UpdateUser(OpponentStatus,OpponentStatus.UseReserveColor);
}
