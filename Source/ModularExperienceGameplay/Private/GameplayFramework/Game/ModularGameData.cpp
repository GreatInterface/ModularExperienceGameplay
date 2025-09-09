// Copyright Chronicler.


#include "GameplayFramework/Game/ModularGameData.h"

#include "GameplayFramework/System/ModularAssetManager.h"


#include UE_INLINE_GENERATED_CPP_BY_NAME(ModularGameData)

UModularGameData::UModularGameData()
{
}

const UModularGameData& UModularGameData::UModularGameData::Get()
{
	return UModularAssetManager::Get().GetModularGameData();
}
