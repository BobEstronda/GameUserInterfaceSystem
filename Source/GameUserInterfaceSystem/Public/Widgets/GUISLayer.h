// Copyright 2026 Alessandro Cristoffer

// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at

// http://www.apache.org/licenses/LICENSE-2.0

// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.

#pragma once

#include "CoreMinimal.h"
#include "Components/Widget.h"
#include "GameplayTagContainer.h"
#include "GUISTypes.h"
#include "GUISLayer.generated.h"

class SOverlay;
class UGUISScreen;
class UGUISLayer;

DECLARE_MULTICAST_DELEGATE_OneParam(FGUISOnLayerChanged, UGUISLayer*);

// Container of screens placed inside a UGUISLayout (one per LayerTag).
// Owns the screen instances and their activation. Built directly on an SOverlay: no extra UMG panel per screen.
UCLASS(meta = (DisplayName = "GUIS Layer"))
class GAMEUSERINTERFACESYSTEM_API UGUISLayer : public UWidget
{
	GENERATED_BODY()

public:
	UGUISLayer(const FObjectInitializer& ObjectInitializer);

	// Screens

	// Creates a screen and puts it on top.
	UFUNCTION(BlueprintCallable, Category = "GUIS|Layer", meta = (DeterminesOutputType = "ScreenClass"))
	UGUISScreen* PushScreen(TSubclassOf<UGUISScreen> ScreenClass);

	template <typename TScreen>
	TScreen* PushScreen(TSubclassOf<TScreen> ScreenClass = TScreen::StaticClass())
	{
		return Cast<TScreen>(PushScreen(TSubclassOf<UGUISScreen>(ScreenClass)));
	}

	// Puts an existing screen on top (moves it if it is already in this layer).
	UFUNCTION(BlueprintCallable, Category = "GUIS|Layer")
	void PushScreenInstance(UGUISScreen* Screen);

	UFUNCTION(BlueprintCallable, Category = "GUIS|Layer")
	bool RemoveScreen(UGUISScreen* Screen);

	// Removes the top screen.
	UFUNCTION(BlueprintCallable, Category = "GUIS|Layer")
	void PopScreen();

	UFUNCTION(BlueprintCallable, Category = "GUIS|Layer")
	void ClearScreens();

	// Queries

	UFUNCTION(BlueprintPure, Category = "GUIS|Layer")
	UGUISScreen* GetTopScreen() const;

	// Bottom to top.
	UFUNCTION(BlueprintPure, Category = "GUIS|Layer")
	TArray<UGUISScreen*> GetScreens() const;

	UFUNCTION(BlueprintPure, Category = "GUIS|Layer")
	int32 GetNumScreens() const { return Screens.Num(); }

	UFUNCTION(BlueprintPure, Category = "GUIS|Layer")
	bool IsEmpty() const { return Screens.IsEmpty(); }

	UFUNCTION(BlueprintPure, Category = "GUIS|Layer")
	FGameplayTag GetLayerTag() const { return LayerTag; }

	UFUNCTION(BlueprintPure, Category = "GUIS|Layer")
	EGUISLayerMode GetMode() const { return Mode; }

	// Fired after screens were added, removed or reordered.
	FGUISOnLayerChanged& OnLayerChanged() { return LayerChangedEvent; }

	// UWidget
	virtual void ReleaseSlateResources(bool bReleaseChildren) override;
#if WITH_EDITOR
	virtual const FText GetPaletteCategory() override;
#endif

protected:
	// UWidget
	virtual TSharedRef<SWidget> RebuildWidget() override;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Layer", meta = (Categories = "UI.Layer"))
	FGameplayTag LayerTag;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Layer")
	EGUISLayerMode Mode = EGUISLayerMode::Stack;

private:
	void AddScreenInternal(UGUISScreen* Screen);
	void RemoveScreenInternal(UGUISScreen* Screen);
	void AddScreenSlot(UGUISScreen* Screen);
	void RemoveScreenSlot(UGUISScreen* Screen);
	void UpdateScreenStates();
	void BroadcastChanged();

	UPROPERTY(Transient)
	TArray<TObjectPtr<UGUISScreen>> Screens;

	TSharedPtr<SOverlay> MyOverlay;
	FGUISOnLayerChanged LayerChangedEvent;
};
