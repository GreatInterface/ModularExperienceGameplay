// Copyright Epic Games, Inc. All Rights Reserved.

#include "Camera/CameraModes/CameraModeTransition.h"

bool UCameraModeTransitionCondition::TransitionMatches(const FCameraModeTransitionConditionMatchParams& Params) const
{
	return OnTransitionMatches(Params);
}

