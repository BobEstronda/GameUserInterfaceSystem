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

#include "Widgets/GUISLayout.h"

#include "Blueprint/WidgetTree.h"
#include "Widgets/GUISLayer.h"
#include "Widgets/GUISScreen.h"

UGUISLayout::UGUISLayout(const FObjectInitializer& ObjectInitializer)
	: Super(ObjectInitializer)
{
	StyleSource = EGUISStyleSource::None;
}

UGUISLayer* UGUISLayout::GetLayer(FGameplayTag LayerTag) const
{
	for (UGUISLayer* Layer : Layers)
	{
		if (Layer && Layer->GetLayerTag() == LayerTag)
		{
			return Layer;
		}
	}
	return nullptr;
}

TArray<UGUISLayer*> UGUISLayout::GetLayers() const
{
	return TArray<UGUISLayer*>(Layers);
}

void UGUISLayout::RegisterLayer(UGUISLayer* Layer)
{
	if (!Layer || Layers.Contains(Layer))
	{
		return;
	}

	if (!Layer->GetLayerTag().IsValid())
	{
		UE_LOG(LogGUIS, Warning, TEXT("%s: layer '%s' has no LayerTag and cannot be addressed."), *GetName(), *Layer->GetName());
	}
	else if (GetLayer(Layer->GetLayerTag()))
	{
		UE_LOG(LogGUIS, Warning, TEXT("%s: layer tag '%s' is used twice. Only the first layer will be found."),
			*GetName(), *Layer->GetLayerTag().ToString());
	}

	Layers.Add(Layer);
	Layer->OnLayerChanged().AddUObject(this, &ThisClass::NativeHandleLayerChanged);
}

void UGUISLayout::UnregisterLayer(UGUISLayer* Layer)
{
	if (Layer && Layers.Remove(Layer) > 0)
	{
		Layer->OnLayerChanged().RemoveAll(this);
		LayoutChangedEvent.Broadcast();
	}
}

UGUISScreen* UGUISLayout::GetTopmostScreen() const
{
	for (int32 Index = Layers.Num() - 1; Index >= 0; --Index)
	{
		if (UGUISScreen* TopScreen = Layers[Index] ? Layers[Index]->GetTopScreen() : nullptr)
		{
			return TopScreen;
		}
	}
	return nullptr;
}

void UGUISLayout::NativeOnInitialized()
{
	Super::NativeOnInitialized();

	// Tree order == paint order inside the root overlay, so the registration order is bottom to top.
	WidgetTree->ForEachWidget([this](UWidget* Widget)
	{
		if (UGUISLayer* Layer = Cast<UGUISLayer>(Widget))
		{
			RegisterLayer(Layer);
		}
	});
}

void UGUISLayout::NativeHandleLayerChanged(UGUISLayer* Layer)
{
	HandleLayerChanged(Layer);
	LayoutChangedEvent.Broadcast();
}
