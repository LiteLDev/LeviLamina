#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_26_20::BlockDefinition { struct BlockComponents; }
namespace SharedTypes::v1_26_20::BlockDefinition { struct GeometryComponent; }
namespace SharedTypes::v1_26_20::BlockDefinition { struct MaterialInstancesComponent; }
struct BlockComponentDescription;
struct BlockGeometryDescription;
struct BlockMaterialInstancesDescription;
// clang-format on

namespace BlockDefinitionUpgradeImpl {

// functions
// NOLINTBEGIN
MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::GeometryComponent
internalTransformGeometry(::BlockGeometryDescription const& description);

MCNAPI ::SharedTypes::v1_26_20::BlockDefinition::MaterialInstancesComponent
internalTransformMaterialInstances(::BlockMaterialInstancesDescription const& description);

MCNAPI void transformBreathability(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformChestObstruction(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformCollisionBox(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformConnectionRule(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformCraftingTable(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformDestructibleByExplosion(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformDestructibleByMining(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformDestructionParticles(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformDisplayName(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformEmbeddedVisual(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformEntityFallOn(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformFallOnComponent(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformFlammable(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformFlowerPottable(
    ::BlockComponentDescription const&,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformFriction(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformGeometry(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformInteractComponent(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformItemVisual(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformLeashable(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformLightDampening(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformLightEmission(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformLiquidDetection(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformLoot(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformMapColor(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformMaterialInstance(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformMovable(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformPlacedComponent(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformPlacementFilter(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformPlayerDestroyedComponent(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformPlayerPlacingComponent(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformPrecipitationInteractions(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformQueuedTickingComponent(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformRandomOffset(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformRandomTickingComponent(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformRedstoneConductivity(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformRedstoneConsumer(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformRedstoneProducer(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformReplaceable(
    ::BlockComponentDescription const&,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformSelectionBox(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformStepOffComponent(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformStepOnComponent(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformSupport(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformTick(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformTransformation(
    ::BlockComponentDescription const&                         blockComponentDescription,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);

MCNAPI void transformUnitCube(
    ::BlockComponentDescription const&,
    ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents& blockComponents
);
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::unordered_map<
    ::std::string_view,
    ::std::function<
        void(::BlockComponentDescription const&, ::SharedTypes::v1_26_20::BlockDefinition::BlockComponents&)>>&
transformers();
#endif
// NOLINTEND

} // namespace BlockDefinitionUpgradeImpl
