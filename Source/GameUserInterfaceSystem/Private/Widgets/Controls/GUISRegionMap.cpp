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

#include "Widgets/Controls/GUISRegionMap.h"

#include "Blueprint/WidgetTree.h"
#include "Components/CanvasPanel.h"
#include "Components/CanvasPanelSlot.h"
#include "Components/Image.h"
#include "Widgets/Controls/GUISButton.h"

// Regions

void UGUISRegionMap::SetRegions(const TArray<FGUISMapRegion>& InRegions)
{
	Regions = InRegions;
	RebuildRegions();
}

void UGUISRegionMap::SetActiveRegion(FName RegionId, bool bBroadcast)
{
	if (ActiveRegion == RegionId)
	{
		return;
	}

	ActiveRegion = RegionId;
	SyncSelection();

	if (bBroadcast)
	{
		HandleActiveRegionChanged(ActiveRegion);
		OnActiveRegionChanged.Broadcast(this, ActiveRegion);
	}
}

UGUISButton* UGUISRegionMap::GetRegionButton(FName RegionId) const
{
	const int32 Index = Regions.IndexOfByPredicate([RegionId](const FGUISMapRegion& Region) { return Region.Id == RegionId; });
	return RegionButtons.IsValidIndex(Index) ? RegionButtons[Index].Get() : nullptr;
}

FName UGUISRegionMap::FindRegionId(const UGUISButton* Button) const
{
	const int32 Index = RegionButtons.IndexOfByKey(Button);
	return Regions.IsValidIndex(Index) ? Regions[Index].Id : NAME_None;
}

void UGUISRegionMap::RebuildRegions()
{
	if (!RegionCanvas || !WidgetTree)
	{
		return;
	}

	for (UGUISButton* Button : RegionButtons)
	{
		if (Button)
		{
			Button->RemoveFromParent();
		}
	}
	RegionButtons.Reset();

	if (!RegionButtonClass)
	{
		return;
	}

	// Regions go below the location marker and the view cone.
	int32 InsertIndex = 0;
	if (MapImage && MapImage->GetParent() == RegionCanvas)
	{
		InsertIndex = RegionCanvas->GetChildIndex(MapImage) + 1;
	}

	for (const FGUISMapRegion& Region : Regions)
	{
		UGUISButton* Button = WidgetTree->ConstructWidget<UGUISButton>(RegionButtonClass);
		Button->SetLabel(Region.DisplayName);
		Button->SetIsToggleable(true);
		Button->SetAllowDeselectOnClick(false);

		UCanvasPanelSlot* RegionSlot = RegionCanvas->AddChildToCanvas(Button);
		RegionSlot->SetAnchors(FAnchors(Region.Min.X, Region.Min.Y, Region.Max.X, Region.Max.Y));
		RegionSlot->SetOffsets(FMargin(0.f));
		RegionCanvas->ShiftChild(InsertIndex++, Button);

		if (!IsDesignTime())
		{
			Button->OnClicked.AddUniqueDynamic(this, &ThisClass::NativeHandleRegionClicked);
			Button->OnHovered.AddUniqueDynamic(this, &ThisClass::NativeHandleRegionHovered);
			Button->OnUnhovered.AddUniqueDynamic(this, &ThisClass::NativeHandleRegionUnhovered);
		}

		RegionButtons.Add(Button);
	}

	SyncSelection();
}

void UGUISRegionMap::SyncSelection()
{
	for (int32 Index = 0; Index < RegionButtons.Num(); ++Index)
	{
		if (UGUISButton* Button = RegionButtons[Index])
		{
			Button->SetIsSelected(Regions.IsValidIndex(Index) && Regions[Index].Id == ActiveRegion, false);
		}
	}
}

// Map drawing and location

void UGUISRegionMap::SetMapBrush(const FSlateBrush& InBrush)
{
	MapBrush = InBrush;
	SyncMapBrush();
}

void UGUISRegionMap::SyncMapBrush()
{
	if (MapImage && MapBrush.GetResourceObject())
	{
		MapImage->SetBrush(MapBrush);
	}
}

void UGUISRegionMap::SetViewLocation(FVector2D NormalizedPosition, float YawDegrees)
{
	LocationPosition = NormalizedPosition;
	LocationYaw = YawDegrees;
	SyncLocation();
}

void UGUISRegionMap::SetLocationVisible(bool bVisible)
{
	bShowLocation = bVisible;
	SyncLocation();
}

void UGUISRegionMap::SyncLocation()
{
	const ESlateVisibility LocationVisibility = bShowLocation ? ESlateVisibility::HitTestInvisible : ESlateVisibility::Collapsed;
	const FAnchors Anchor(LocationPosition.X, LocationPosition.Y);

	if (LocationMarker)
	{
		LocationMarker->SetVisibility(LocationVisibility);
		if (UCanvasPanelSlot* MarkerSlot = Cast<UCanvasPanelSlot>(LocationMarker->Slot))
		{
			MarkerSlot->SetAnchors(Anchor);
			MarkerSlot->SetAlignment(FVector2D(0.5f, 0.5f));
			MarkerSlot->SetPosition(FVector2D::ZeroVector);
		}
	}

	if (ViewCone)
	{
		ViewCone->SetVisibility(LocationVisibility);
		if (UCanvasPanelSlot* ConeSlot = Cast<UCanvasPanelSlot>(ViewCone->Slot))
		{
			// Apex of the cone (bottom center) on the location, rotated around it.
			ConeSlot->SetAnchors(Anchor);
			ConeSlot->SetAlignment(FVector2D(0.5f, 1.f));
			ConeSlot->SetPosition(FVector2D::ZeroVector);
		}
		ViewCone->SetRenderTransformPivot(FVector2D(0.5f, 1.f));
		ViewCone->SetRenderTransformAngle(LocationYaw);
	}
}

// Collapsing

void UGUISRegionMap::SetCollapsed(bool bInCollapsed, bool bBroadcast)
{
	if (bCollapsed == bInCollapsed)
	{
		return;
	}

	bCollapsed = bInCollapsed;
	SyncCollapsed();

	if (bBroadcast)
	{
		OnCollapsedChanged.Broadcast(this, bCollapsed);
	}
}

void UGUISRegionMap::SyncCollapsed()
{
	if (MapBody)
	{
		MapBody->SetVisibility(bCollapsed ? ESlateVisibility::Collapsed : ESlateVisibility::SelfHitTestInvisible);
	}
	if (CollapseButton)
	{
		// Selected = collapsed, so the style can show the "expand" look.
		CollapseButton->SetIsSelected(bCollapsed, false);
	}
}

void UGUISRegionMap::NativeHandleCollapseClicked(UGUISButton* Button)
{
	SetCollapsed(!bCollapsed, true);
}

// UUserWidget

void UGUISRegionMap::NativeOnInitialized()
{
	Super::NativeOnInitialized();
	RebuildRegions();

	if (CollapseButton)
	{
		CollapseButton->SetIsToggleable(false); // the map owns the state
		CollapseButton->OnClicked.AddUniqueDynamic(this, &ThisClass::NativeHandleCollapseClicked);
	}
}

void UGUISRegionMap::NativePreConstruct()
{
	// NativeOnInitialized does not run in the designer: build the regions here for the preview.
	if (IsDesignTime())
	{
		RebuildRegions();
	}
	SyncMapBrush();
	SyncLocation();
	SyncCollapsed();

	Super::NativePreConstruct();
}

// Region callbacks

void UGUISRegionMap::NativeHandleRegionClicked(UGUISButton* Button)
{
	const FName RegionId = FindRegionId(Button);

	HandleRegionClicked(RegionId);
	OnRegionClicked.Broadcast(this, RegionId);

	if (bActivateOnClick)
	{
		SetActiveRegion(RegionId, true);
	}
	else
	{
		SyncSelection(); // the button toggled itself: keep the game's active region
	}
}

void UGUISRegionMap::NativeHandleRegionHovered(UGUISButton* Button)
{
	OnRegionHovered.Broadcast(this, FindRegionId(Button), true);
}

void UGUISRegionMap::NativeHandleRegionUnhovered(UGUISButton* Button)
{
	OnRegionHovered.Broadcast(this, FindRegionId(Button), false);
}
