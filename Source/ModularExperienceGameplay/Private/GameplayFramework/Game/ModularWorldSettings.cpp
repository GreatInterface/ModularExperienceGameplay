// Copyright Chronicler.


#include "GameplayFramework/Game/ModularWorldSettings.h"

#include "Engine/AssetManager.h"
#include "ModularExperienceGameplay/ModularExperienceGameplay.h"

#include UE_INLINE_GENERATED_CPP_BY_NAME(ModularWorldSettings)

AModularWorldSettings::AModularWorldSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer)
{
}

FPrimaryAssetId AModularWorldSettings::GetDefaultGameplayExperience() const
{
	FPrimaryAssetId Result;
	if (DefaultGameplayExperience.IsNull())
	{
		return Result;
	}

	Result = UAssetManager::Get().GetPrimaryAssetIdForPath(DefaultGameplayExperience.ToSoftObjectPath());
	if (!Result.IsValid())
	{
		UE_LOG(LogExperience, Error,
			TEXT("%s.DefaultGameplayExperience is %s but that failed to resolve into an asset ID (you might need to add a path to the Asset Rules in your game feature plugin or project settings"),
			*GetPathNameSafe(this), *DefaultGameplayExperience.ToString());
	}
	
	return Result;
}
