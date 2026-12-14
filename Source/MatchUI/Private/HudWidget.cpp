#include "HudWidget.h"

#include "MatchGameState.h"


void UHudWidget::NativeConstruct()
{
	Super::NativeConstruct();
	GameState = Cast<AMatchGameState>(GetWorld()->GetGameState());
}
