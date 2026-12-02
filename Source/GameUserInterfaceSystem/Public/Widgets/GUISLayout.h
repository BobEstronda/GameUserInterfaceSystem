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
#include "Widgets/GUISUserWidget.h"
#include "GUISLayout.generated.h"

class UGUISLayer;
class UGUISScreen;

DECLARE_MULTICAST_DELEGATE(FGUISOnLayoutChanged);

// Root widget of a local player's UI. Design it in a Blueprint: an Overlay with one UGUISLayer per LayerTag.
// Layers are discovered automatically; the order in the hierarchy is the stacking order (later = on top).
UCLASS(Abstract, meta = (DisableNativeTick))
class GAMEUSERINTERFACESYSTEM_API UGUISLayout : public UGUISUserWidget
{
	GENERATED_BODY()

public:
	UGUISLayout(const FObjectInitializer& ObjectInitializer);

	UFUNCTION(BlueprintPure, Category = "GUIS|Layout")
	UGUISLayer* GetLayer(FGameplayTag LayerTag) const;

	// Bottom to top.
	UFUNCTION(BlueprintPure, Category = "GUIS|Layout")
	TArray<UGUISLayer*> GetLayers() const;

	// For layers added at runtime. Layers in the widget tree register themselves.
	UFUNCTION(BlueprintCallable, Category = "GUIS|Layout")
	void RegisterLayer(UGUISLayer* Layer);

	UFUNCTION(BlueprintCallable, Category = "GUIS|Layout")
	void UnregisterLayer(UGUISLayer* Layer);

	// Top screen of the highest non-empty layer.
	UFUNCTION(BlueprintPure, Category = "GUIS|Layout")
	UGUISScreen* GetTopmostScreen() const;

	// Fired whenever any layer changes.
	FGUISOnLayoutChanged& OnLayoutChanged() { return LayoutChangedEvent; }

protected:
	// UUserWidget
	virtual void NativeOnInitialized() override;

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|Layout")
	void HandleLayerChanged(UGUISLayer* Layer);
	virtual void HandleLayerChanged_Implementation(UGUISLayer* Layer) {}

private:
	void NativeHandleLayerChanged(UGUISLayer* Layer);

	UPROPERTY(Transient)
	TArray<TObjectPtr<UGUISLayer>> Layers;

	FGUISOnLayoutChanged LayoutChangedEvent;
};
