// Copyright Chronicler.

#include "GameplayFramework/Input/ModularEnhancedInputComponent.h"

#include "EnhancedInputSubsystems.h"

#include UE_INLINE_GENERATED_CPP_BY_NAME(ModularEnhancedInputComponent)

const FName UModularEnhancedInputComponent::NAME_BindInputsNow("BindInputsNow");

UModularEnhancedInputComponent::UModularEnhancedInputComponent(const FObjectInitializer& ObjectInitializer)
{
}

void UModularEnhancedInputComponent::AddInputMappings(const UModularInputConfig* InputConfig, const UEnhancedInputLocalPlayerSubsystem* InputSubsystem)
{
	check(InputConfig);
	check(InputSubsystem);

	// Here you can handle any custom logic to add something from your input config if required
}

void UModularEnhancedInputComponent::RemoveInputMappings(const UModularInputConfig* InputConfig, const UEnhancedInputLocalPlayerSubsystem* InputSubsystem)
{
	check(InputConfig);
	check(InputSubsystem);

	// Here you can handle any custom logic to remove input mappings that you may have added above
}

void UModularEnhancedInputComponent::RemoveBinds(TArray<uint32>& BindHandles)
{
	for (const uint32 Handle : BindHandles)
	{
		RemoveBindingByHandle(Handle);
	}
	BindHandles.Reset();
}
