// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameplayTagAssetInterface.h"
#include "ModularPawn.h"
#include "GameplayFramework/PawnComponent/ModularPawnExtensionComponent.h"
#include "ModularExperiencePawn.generated.h"

struct FGameplayTagContainer;

UCLASS(Blueprintable, BlueprintType, Config="Game", meta=(ShortTooltip="The player pawn base class."))
class MODULAREXPERIENCEGAMEPLAY_API AModularExperiencePawn : public AModularPawn, public IGameplayTagAssetInterface
{
	GENERATED_BODY()

public:
	explicit AModularExperiencePawn(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get());

	virtual void GetOwnedGameplayTags(FGameplayTagContainer& TagContainer) const override;
	virtual bool HasMatchingGameplayTag(FGameplayTag TagToCheck) const override;
	virtual bool HasAllMatchingGameplayTags(const FGameplayTagContainer& TagContainer) const override;
	virtual bool HasAnyMatchingGameplayTags(const FGameplayTagContainer& TagContainer) const override;

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;
	virtual void PossessedBy(AController* NewController) override;
	virtual void UnPossessed() override;
	
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

private:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Pawn", meta=(AllowPrivateAccess="true"))
	TObjectPtr<UModularPawnExtensionComponent> PawnExtensionComponent;
};
