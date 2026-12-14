#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class LocalConstBlockSource;
class StrictEntityContext;
#if defined(LL_PLAT_A)
class Vec2;
#endif
class Vec3;
struct AABBShapeComponent;
struct ActorGameTypeComponent;
struct ActorMovementTickNeededComponent;
struct BlockMovementSlowdownAppliedComponent;
struct BlockMovementSlowdownMultiplierComponent;
struct CactusBlockFlag;
struct DepenetrationComponent;
struct DimensionTypeComponent;
struct EndPortalBlockFlag;
struct ExternalDataInterface;
struct FallDistanceComponent;
struct FreezingComponent;
struct HoneyBlockFlag;
struct IgnoresEntityInsideFlagComponent;
struct InsideBlockComponent;
struct InsideBubbleColumnBlockComponent;
struct InsideGenericBlockComponent;
struct InsideOnewayBlockComponent;
struct LocalConstBlockSourceFactoryComponent;
struct MovementAbilitiesComponent;
struct PowderSnowBlockFlag;
struct StateVectorComponent;
struct SweetBerryBushBlockFlag;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct WaterlilyBlockFlag;
struct WebBlockFlag;
template <typename T0> class Optional;
template <typename T0> class optional_ref;
template <typename T0> struct InsideBlockWithPosAndBlockComponent;
template <typename T0> struct InsideBlockWithPosComponent;
template <typename... T0> class EntityModifier;
// clang-format on

namespace EntityInsideSystem {

// functions
// NOLINTBEGIN
MCNAPI void tickBoatInsideBubbleColumnBlock(
    ::InsideBubbleColumnBlockComponent const& insideBlocks,
    ::FallDistanceComponent&                  fallDistanceComponent,
    ::StateVectorComponent&                   svc,
    ::ActorOwnerComponent&                    actorOwnerComponent
);

MCNAPI void tickInsideBubbleColumnBlock(
    ::InsideBubbleColumnBlockComponent const&          insideBlocks,
    ::FallDistanceComponent&                           fallDistanceComponent,
    ::StateVectorComponent&                            svc,
    ::optional_ref<::MovementAbilitiesComponent const> abilitiesComponent
);

MCNAPI void tickInsideHoneyBlock(
    ::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag> const& insideHoneyBlockComponent,
    ::AABBShapeComponent const&                                    aabbShapeComponent,
    ::StateVectorComponent&                                        stateVectorComponent,
    ::FallDistanceComponent&                                       fallDistanceComponent
);

MCNAPI void tickInsideOnewayBlock(
    ::InsideOnewayBlockComponent const& insideOnewayBlockComponent,
    ::DepenetrationComponent&           depenetrationComponent
);

MCNAPI void tickInsidePowderSnowBlock(
    ::StrictEntityContext const& entity,
    ::EntityModifier<
        ::BlockMovementSlowdownAppliedComponent,
        ::FreezingComponent,
        ::IgnoresEntityInsideFlagComponent,
        ::InsideBubbleColumnBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::CactusBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::EndPortalBlockFlag>,
        ::InsideGenericBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag>,
        ::InsideOnewayBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::SweetBerryBushBlockFlag>,
        ::InsideBlockWithPosComponent<::WaterlilyBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::WebBlockFlag>> const& modifier
);

MCNAPI void tickMovementSlowdown(
    ::StrictEntityContext const&                entity,
    ::BlockMovementSlowdownMultiplierComponent& blockMovementSlowdownMultiplierComponent,
    ::EntityModifier<
        ::BlockMovementSlowdownAppliedComponent,
        ::FreezingComponent,
        ::IgnoresEntityInsideFlagComponent,
        ::InsideBubbleColumnBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::CactusBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::EndPortalBlockFlag>,
        ::InsideGenericBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag>,
        ::InsideOnewayBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::SweetBerryBushBlockFlag>,
        ::InsideBlockWithPosComponent<::WaterlilyBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::WebBlockFlag>> const& modifier,
    ::Vec3                                                            multiplicationModifier
);

MCNAPI void tickSetEntityInside(
    ::StrictEntityContext const&                         entity,
    ::AABBShapeComponent const&                          aabbShape,
    ::DimensionTypeComponent const&                      dimension,
    ::InsideBlockComponent&                              insideBlock,
    ::Optional<::ActorMovementTickNeededComponent const> actorMovementTickNeeded,
    ::EntityModifier<
        ::BlockMovementSlowdownAppliedComponent,
        ::FreezingComponent,
        ::IgnoresEntityInsideFlagComponent,
        ::InsideBubbleColumnBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::CactusBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::EndPortalBlockFlag>,
        ::InsideGenericBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag>,
        ::InsideOnewayBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::SweetBerryBushBlockFlag>,
        ::InsideBlockWithPosComponent<::WaterlilyBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::WebBlockFlag>> const& modifier,
    ::LocalConstBlockSourceFactoryComponent const&                    factory,
    ::LocalConstBlockSource&                                          localBlockSource
);

MCNAPI void tickSpectatorSkipEntityInside(
    ::StrictEntityContext const&    entity,
    ::ActorGameTypeComponent const& gameType,
    ::EntityModifier<
        ::BlockMovementSlowdownAppliedComponent,
        ::FreezingComponent,
        ::IgnoresEntityInsideFlagComponent,
        ::InsideBubbleColumnBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::CactusBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::EndPortalBlockFlag>,
        ::InsideGenericBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag>,
        ::InsideOnewayBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::SweetBerryBushBlockFlag>,
        ::InsideBlockWithPosComponent<::WaterlilyBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::WebBlockFlag>> const& modifier,
    ::ExternalDataInterface const&                                    externalData
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createCleanupSystem();

MCNAPI ::TickingSystemWithInfo createSystem(bool isClientSide);

MCNAPI bool
isSlidingDown(::BlockPos const& blockPos, ::Vec3 const& entityPos, ::Vec3 const& entityPosDelta, ::Vec2 const& aabbDim);
#endif
// NOLINTEND

} // namespace EntityInsideSystem
