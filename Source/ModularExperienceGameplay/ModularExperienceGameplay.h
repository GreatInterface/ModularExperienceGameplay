// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "Modules/ModuleManager.h"

DECLARE_LOG_CATEGORY_EXTERN(LogExperience, Log, All)
DECLARE_LOG_CATEGORY_EXTERN(LogExperienceGameplay, Log, All)


class FModularExperienceGameplayModule : public IModuleInterface
{
public:

	/** IModuleInterface implementation */
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;
};
