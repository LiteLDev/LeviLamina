#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockType;
#endif
class IConstBlockSource;
class NavigationComponent;
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorDataFlagComponent;
struct AutoClimbTravelFlagComponent;
struct CanStandOnPowderSnowComponent;
struct CanStandOnPowderSnowFromEquipmentComponent;
struct StateVectorComponent;
struct TickingSystemWithInfo;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
// clang-format on

namespace MobMovementClimb {

// functions
// NOLINTBEGIN
MCNAPI void forAutoClimbSystems(::std::function<void(::TickingSystemWithInfo&&)> const& func);

MCNAPI void tickAutoClimbingMob(
    ::StrictEntityContext const&                                   entity,
    ::Optional<::CanStandOnPowderSnowComponent const>              canStandOnPowderSnow,
    ::Optional<::CanStandOnPowderSnowFromEquipmentComponent const> canStandOnPowderSnowFromEquipment,
    ::ActorDataFlagComponent const&                                synchedActorData,
    ::AABBShapeComponent const&                                    aabbShape,
    ::StateVectorComponent&                                        stateVector,
    ::EntityModifier<::AutoClimbTravelFlagComponent> const&        climbModifier,
    ::IConstBlockSource const&                                     region
);

MCNAPI void tickAutoClimbingMobInLava(
    ::StrictEntityContext const&                                   entity,
    ::NavigationComponent const&                                   navigation,
    ::Optional<::CanStandOnPowderSnowComponent const>              canStandOnPowderSnow,
    ::Optional<::CanStandOnPowderSnowFromEquipmentComponent const> canStandOnPowderSnowFromEquipment,
    ::ActorDataFlagComponent const&                                synchedActorData,
    ::AABBShapeComponent const&                                    aabbShape,
    ::StateVectorComponent&                                        stateVector,
    ::EntityModifier<::AutoClimbTravelFlagComponent> const&        climbModifier,
    ::IConstBlockSource const&                                     region
);

#if defined(LL_PLAT_A)
MCNAPI bool canAutoClimbNow(
    ::ActorDataFlagComponent const& synchedActorData,
    ::AABBShapeComponent const&     aabbShape,
    ::StateVectorComponent const&   stateVector,
    bool                            canClimbInPowderSnow,
    ::IConstBlockSource const&      region
);

MCNAPI ::BlockType const& getBlockTypeAtFeet(
    ::AABBShapeComponent const&   aabbShape,
    ::StateVectorComponent const& stateVector,
    ::IConstBlockSource const&    constBlockSource
);

MCNAPI bool isAutoClimbableBlock(bool canClimbInPowderSnow, ::BlockType const& block);
#endif
// NOLINTEND

} // namespace MobMovementClimb
