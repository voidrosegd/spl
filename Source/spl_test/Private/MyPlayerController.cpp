// Fill out your copyright notice in the Description page of Project Settings.

#include "MyPlayerController.h"

bool AMyPlayerController::RollForRareItem() {
	float TotalChance = Chance;

	if (FailStreak >= 8) TotalChance = 100.f;
	else if (FailStreak >= 5) TotalChance = Chance * 3.f;
	else if (FailStreak >= 3) TotalChance = Chance * 2.f;
	if (SucessStreak >= 3) TotalChance = Chance * .3f;
	if (SucessStreak >= 2) TotalChance = Chance * .5f;
	
	TotalChance = FMath::Clamp(TotalChance, .0f, 100.f);

	bool bSucess = (FMath::FRand() * 100.f) <= TotalChance;

	if (bSucess) {
		SucessStreak++;
		FailStreak = 0;
	}
	else {
		FailStreak++;
		SucessStreak = 0;
	}
	return bSucess;
}
