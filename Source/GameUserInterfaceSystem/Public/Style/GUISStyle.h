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
#include "Engine/DataAsset.h"
#include "GUISStyle.generated.h"

// Base of every style asset. Pure data: the widget that receives the style decides how to apply it.
// Each control family has its own subclass (UGUISButtonStyle, UGUISSliderStyle, ...).
UCLASS(Abstract, BlueprintType)
class GAMEUSERINTERFACESYSTEM_API UGUISStyle : public UDataAsset
{
	GENERATED_BODY()

public:
#if WITH_EDITOR
	// Refreshes live widgets so edits show up while playing in editor.
	virtual void PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent) override;
#endif
};
