// Copyright Chronicler.


#pragma once

#include "ModularPlayerState.h"
#include "Experience/ModularExperienceDefinition.h"
#include "GameplayFramework/System/GameplayTagStack.h"

#include "ModularExperiencePlayerState.generated.h"

/** Defines the types of client connected */
UENUM()
enum class EModularPlayerConnectionType : uint8
{
	// An active player.
	Player = 0,

	// Spectator connected to a running game.
	LiveSpectator,

	// Spectating a demo recording offline.
	ReplaySpectator,

	// A deactivated player (disconnected).
	InactivePlayer
};

/**
 * Player state that supports custom Pawn data.
 */
UCLASS(Config="Game", Blueprintable)
class MODULAREXPERIENCEGAMEPLAY_API AModularExperiencePlayerState : public AModularPlayerState
{
	GENERATED_BODY()

public:
	explicit AModularExperiencePlayerState(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get());

	template <class T>
	const T* GetPawnData() const { return Cast<T>(PawnData); }

	virtual void SetPawnData(const UModularPawnData* InPawnData);

	// Gets the replicated view rotation of this player, used for spectating.
	FRotator GetReplicatedViewRotation() const;

	// Sets the replicated view rotation, only valid on the server.
	void SetReplicatedViewRotation(const FRotator& NewRotation);

	virtual void ClientInitialize(AController* Controller) override;

	virtual void PreInitializeComponents() override;
	virtual void PostInitializeComponents() override;

	static inline FName NAME_ModularAbilityReady = TEXT("ModularAbilitiesReady");

protected:
	virtual void OnExperienceLoaded(const UModularExperienceDefinition* CurrentExperience);

	UFUNCTION()
	void OnRep_PawnData();

	UPROPERTY(ReplicatedUsing=OnRep_PawnData)
	TObjectPtr<const UModularPawnData> PawnData;

	UPROPERTY(Replicated)
	FGameplayTagStackContainer StatTags;


private:
	UPROPERTY(Replicated)
	EModularPlayerConnectionType MyPlayerConnectionType;

	

	UPROPERTY(Replicated)
	FRotator ReplicatedViewRotation;

};
