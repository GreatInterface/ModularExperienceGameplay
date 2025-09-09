// Fill out your copyright notice in the Description page of Project Settings.

#include "GameplayFramework/Pawn/ModularExperiencePawn.h"

AModularExperiencePawn::AModularExperiencePawn(const FObjectInitializer& ObjectInitializer)
	: Super(ObjectInitializer)
{
	PrimaryActorTick.bCanEverTick = false;
	PrimaryActorTick.bStartWithTickEnabled = false;

	PawnExtensionComponent = CreateDefaultSubobject<UModularPawnExtensionComponent>(TEXT("ModularPawnComponent"));
}

void AModularExperiencePawn::GetOwnedGameplayTags(FGameplayTagContainer& TagContainer) const
{
}

bool AModularExperiencePawn::HasMatchingGameplayTag(FGameplayTag TagToCheck) const
{
	return false;
}

bool AModularExperiencePawn::HasAllMatchingGameplayTags(const FGameplayTagContainer& TagContainer) const
{
	return false;
}

bool AModularExperiencePawn::HasAnyMatchingGameplayTags(const FGameplayTagContainer& TagContainer) const
{
	return false;
}

void AModularExperiencePawn::BeginPlay()
{
	Super::BeginPlay();
	
}

void AModularExperiencePawn::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void AModularExperiencePawn::PossessedBy(AController* NewController)
{
	Super::PossessedBy(NewController);
	
	PawnExtensionComponent->HandleControllerChanged();
}

void AModularExperiencePawn::UnPossessed()
{
	PawnExtensionComponent->HandleControllerChanged();
	
	Super::UnPossessed();
}

void AModularExperiencePawn::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

	PawnExtensionComponent->SetupPlayerInputComponent();
}

