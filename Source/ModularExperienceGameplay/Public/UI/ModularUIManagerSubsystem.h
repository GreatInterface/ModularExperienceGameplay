// Copyright Chronicler.

#pragma once

#include "GameUIManagerSubsystem.h"
#include "Containers/Ticker.h"

#include "ModularUIManagerSubsystem.generated.h"

class FSubsystemCollectionBase;
class UObject;

UCLASS(Abstract)
class MODULAREXPERIENCEGAMEPLAY_API UModularUIManagerSubsystem : public UGameUIManagerSubsystem
{
	GENERATED_BODY()

public:

	UModularUIManagerSubsystem();

	virtual void Initialize(FSubsystemCollectionBase& Collection) override;
	virtual void Deinitialize() override;

private:
	bool Tick(float DeltaTime);
	void SyncRootLayoutVisibilityToShowHUD();
	
	FTSTicker::FDelegateHandle TickHandle;
};
