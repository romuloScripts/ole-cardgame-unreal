#pragma once

#include "CoreMinimal.h"

#include "BoardSlot.h"
#include "BoardColumn.generated.h"

/**
 * 
 */

USTRUCT(BlueprintType)
struct FBoardColumn
{
	GENERATED_USTRUCT_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	ECardType CardType;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int PlayerId;
};
