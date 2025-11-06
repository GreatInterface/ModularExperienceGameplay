// Copyright Epic Games, Inc. All Rights Reserved.

#include "UI/ModularLoadingScreenSubsystem.h"

#include "Blueprint/UserWidget.h"

#include UE_INLINE_GENERATED_CPP_BY_NAME(ModularLoadingScreenSubsystem)

class UUserWidget;

//////////////////////////////////////////////////////////////////////
// UModularLoadingScreenSubsystem

UModularLoadingScreenSubsystem::UModularLoadingScreenSubsystem()
{
}

void UModularLoadingScreenSubsystem::SetLoadingScreenContentWidget(TSubclassOf<UUserWidget> NewWidgetClass)
{
	if (LoadingScreenWidgetClass != NewWidgetClass)
	{
		LoadingScreenWidgetClass = NewWidgetClass;

		OnLoadingScreenWidgetChanged.Broadcast(LoadingScreenWidgetClass);
	}
}

TSubclassOf<UUserWidget> UModularLoadingScreenSubsystem::GetLoadingScreenContentWidget() const
{
	return LoadingScreenWidgetClass;
}

