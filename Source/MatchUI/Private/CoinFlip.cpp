#include "CoinFlip.h"

void UCoinFlip::PlayCoinFlip(bool FirstPlayer)
{
	First = FirstPlayer;
	OnUpdateFirst(First);
	PlayAnimation(AnimCoinFlip);
}
