#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IConstBlockSource;
class NavigationComponent;
class StrictEntityContext;
#if defined(LL_PLAT_A)
class Vec2;
class Vec3;
#endif
struct AABBShapeComponent;
struct ActorDataFlagComponent;
struct ApplyGravityComponent;
struct MobEffectsComponent;
struct PhysicsComponent;
struct StateVectorComponent;
struct TickingSystemWithInfo;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
// clang-format on

namespace MobMovementGravity {

// functions
// NOLINTBEGIN
MCNAPI void forSystems(::std::function<void(::TickingSystemWithInfo&&)> const& func);

MCNAPI void tickDefaultGravity(
    ::StrictEntityContext const&                     context,
    ::ActorDataFlagComponent const&                  synchedActorData,
    ::MobEffectsComponent const&                     mobEffects,
    ::StateVectorComponent const&                    stateVector,
    ::EntityModifier<::ApplyGravityComponent> const& modifier
);

MCNAPI void tickLavaGravity(
    ::StrictEntityContext const&                     context,
    ::Optional<::NavigationComponent const>          navigation,
    ::Optional<::PhysicsComponent const>             physics,
    ::AABBShapeComponent const&                      aabbShape,
    ::ActorDataFlagComponent const&                  synchedActorData,
    ::StateVectorComponent const&                    stateVector,
    ::EntityModifier<::ApplyGravityComponent> const& modifier,
    ::IConstBlockSource const&                       region
);

MCNAPI void tickMobWaterGravity(
    ::StrictEntityContext const&                     context,
    ::Optional<::NavigationComponent const>          navigation,
    ::Optional<::PhysicsComponent const>             physics,
    ::AABBShapeComponent const&                      aabbShape,
    ::ActorDataFlagComponent const&                  synchedActorData,
    ::StateVectorComponent const&                    stateVector,
    ::EntityModifier<::ApplyGravityComponent> const& modifier,
    ::IConstBlockSource const&                       region
);

#if defined(LL_PLAT_A)
MCNAPI bool isCenterTopAndBottomNotInAir(::Vec3 const& pos, ::IConstBlockSource const& region, ::Vec2 const& aabbDim);

MCNAPI bool shouldApplyLiquidGravity(
    ::NavigationComponent const*    navigationComponent,
    ::PhysicsComponent const*       physicsComponent,
    ::ActorDataFlagComponent const& actorData,
    ::Vec3 const&                   pos,
    ::IConstBlockSource const&      region,
    ::Vec2 const&                   aabbDim
);
#endif
// NOLINTEND

} // namespace MobMovementGravity
