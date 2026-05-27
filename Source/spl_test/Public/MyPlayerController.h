// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "MyPlayerController.generated.h"

/**
 * 
 */
UCLASS()
class SPL_TEST_API AMyPlayerController : public APlayerController
{
	GENERATED_BODY()

	int32 FailStreak = 0;
	int32 SucessStreak = 0;
public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (Category = "Controller|Drop"))
	float Chance = 10.f;

	UFUNCTION(BlueprintCallable, meta = (Category = "Controller|Drop"))
	bool RollForRareItem();
	
};
