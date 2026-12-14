#include "MulliganCardWidget.h"

void UMulliganCardWidget::NativeConstruct()
{
	Super::NativeConstruct();
}

void UMulliganCardWidget::CardClicked()
{
	OnCardClicked.Broadcast(this);
}
