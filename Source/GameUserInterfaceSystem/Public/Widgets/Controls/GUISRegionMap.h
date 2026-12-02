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
#include "Styling/SlateBrush.h"
#include "GUISRegionMap.generated.h"

class UCanvasPanel;
class UImage;
class UGUISButton;
class UGUISRegionMap;

// A clickable area of a map (room of a floor plan, zone of a minimap). Bounds are normalized to the map image.
USTRUCT(BlueprintType)
struct GAMEUSERINTERFACESYSTEM_API FGUISMapRegion
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Region")
	FName Id;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Region")
	FText DisplayName;

	// Top-left corner, 0..1 of the map.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Region")
	FVector2D Min = FVector2D::ZeroVector;

	// Bottom-right corner, 0..1 of the map.
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Region")
	FVector2D Max = FVector2D(1.f, 1.f);
};

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FGUISRegionMapEvent, UGUISRegionMap*, Map, FName, RegionId);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FGUISRegionMapHoverEvent, UGUISRegionMap*, Map, FName, RegionId, bool, bIsHovered);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FGUISRegionMapCollapseEvent, UGUISRegionMap*, Map, bool, bIsCollapsed);

// Map with clickable regions, an active region and a "you are here" marker with view direction
// (floor plan of an apartment, minimap of a level...).
//
// Each region is a RegionButtonClass instance stretched over its bounds inside RegionCanvas: the button style
// draws the hover and the active (selected) look, its LabelText shows DisplayName.
//
// Required component:  UCanvasPanel "RegionCanvas" (same size and position as the map drawing)
// Optional components: UImage "MapImage", UWidget "LocationMarker", UWidget "ViewCone" (both children of RegionCanvas),
//                      UGUISButton "CollapseButton" + UWidget "MapBody" (the button collapses/expands the body)
UCLASS(Abstract, meta = (DisableNativeTick))
class GAMEUSERINTERFACESYSTEM_API UGUISRegionMap : public UGUISUserWidget
{
	GENERATED_BODY()

public:
	// Regions

	UFUNCTION(BlueprintCallable, Category = "GUIS|RegionMap")
	void SetRegions(const TArray<FGUISMapRegion>& InRegions);

	UFUNCTION(BlueprintPure, Category = "GUIS|RegionMap")
	const TArray<FGUISMapRegion>& GetRegions() const { return Regions; }

	// NAME_None clears it.
	UFUNCTION(BlueprintCallable, Category = "GUIS|RegionMap")
	void SetActiveRegion(FName RegionId, bool bBroadcast = false);

	UFUNCTION(BlueprintPure, Category = "GUIS|RegionMap")
	FName GetActiveRegion() const { return ActiveRegion; }

	UFUNCTION(BlueprintPure, Category = "GUIS|RegionMap")
	UGUISButton* GetRegionButton(FName RegionId) const;

	// Map drawing

	UFUNCTION(BlueprintCallable, Category = "GUIS|RegionMap")
	void SetMapBrush(const FSlateBrush& InBrush);

	// Location and view direction. Position is normalized (0..1), yaw in degrees clockwise from the map's up.
	UFUNCTION(BlueprintCallable, Category = "GUIS|RegionMap")
	void SetViewLocation(FVector2D NormalizedPosition, float YawDegrees);

	UFUNCTION(BlueprintCallable, Category = "GUIS|RegionMap")
	void SetLocationVisible(bool bVisible);

	// Collapsing (hides MapBody, keeps the header)

	UFUNCTION(BlueprintCallable, Category = "GUIS|RegionMap")
	void SetCollapsed(bool bInCollapsed, bool bBroadcast = false);

	UFUNCTION(BlueprintPure, Category = "GUIS|RegionMap")
	bool IsCollapsed() const { return bCollapsed; }

	// Delegates

	UPROPERTY(BlueprintAssignable, Category = "GUIS|RegionMap")
	FGUISRegionMapEvent OnRegionClicked;

	// Active region changed (click, or SetActiveRegion with bBroadcast).
	UPROPERTY(BlueprintAssignable, Category = "GUIS|RegionMap")
	FGUISRegionMapEvent OnActiveRegionChanged;

	UPROPERTY(BlueprintAssignable, Category = "GUIS|RegionMap")
	FGUISRegionMapHoverEvent OnRegionHovered;

	UPROPERTY(BlueprintAssignable, Category = "GUIS|RegionMap")
	FGUISRegionMapCollapseEvent OnCollapsedChanged;

protected:
	// UUserWidget
	virtual void NativeOnInitialized() override;
	virtual void NativePreConstruct() override;

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|RegionMap")
	void HandleRegionClicked(FName RegionId);
	virtual void HandleRegionClicked_Implementation(FName RegionId) {}

	UFUNCTION(BlueprintNativeEvent, Category = "GUIS|RegionMap")
	void HandleActiveRegionChanged(FName RegionId);
	virtual void HandleActiveRegionChanged_Implementation(FName RegionId) {}

	// Clicking a region makes it the active one (off when the game decides, e.g. after the camera arrives).
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "RegionMap")
	bool bActivateOnClick = true;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "RegionMap")
	TArray<FGUISMapRegion> Regions;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "RegionMap")
	FName ActiveRegion;

	// Button created for each region. Its selected state marks the active region.
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "RegionMap")
	TSubclassOf<UGUISButton> RegionButtonClass;

	// Applied to MapImage when it has a resource (keeps the designer brush otherwise).
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "RegionMap")
	FSlateBrush MapBrush;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "RegionMap|Location")
	FVector2D LocationPosition = FVector2D(0.5f, 0.5f);

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "RegionMap|Location")
	float LocationYaw = 0.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "RegionMap|Location")
	bool bShowLocation = true;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "RegionMap")
	bool bCollapsed = false;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidget))
	TObjectPtr<UCanvasPanel> RegionCanvas;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UImage> MapImage;

	// Centered on the location (anchors/alignment are set by the map).
	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UWidget> LocationMarker;

	// Rotated by the yaw around its bottom center, which sits on the location (draw it pointing up).
	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UWidget> ViewCone;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UGUISButton> CollapseButton;

	UPROPERTY(BlueprintReadOnly, Category = "Components", meta = (BindWidgetOptional))
	TObjectPtr<UWidget> MapBody;

private:
	void RebuildRegions();
	void SyncSelection();
	void SyncLocation();
	void SyncMapBrush();
	void SyncCollapsed();
	FName FindRegionId(const UGUISButton* Button) const;

	UFUNCTION()
	void NativeHandleRegionClicked(UGUISButton* Button);

	UFUNCTION()
	void NativeHandleRegionHovered(UGUISButton* Button);

	UFUNCTION()
	void NativeHandleRegionUnhovered(UGUISButton* Button);

	UFUNCTION()
	void NativeHandleCollapseClicked(UGUISButton* Button);

	// Parallel to Regions.
	UPROPERTY(Transient)
	TArray<TObjectPtr<UGUISButton>> RegionButtons;
};
