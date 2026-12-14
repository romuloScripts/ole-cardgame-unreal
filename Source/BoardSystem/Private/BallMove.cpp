#include "BallMove.h"

bool UBallMove::TargetIsValid(AActor* Target)
{
	return Super::TargetIsValid(Target) && InPossessOfBall();
}
