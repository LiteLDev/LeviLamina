#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class IConstBlockSource;
class StrictEntityContext;
class TickWorldComponent;
struct ActorHeadRotationComponent;
struct ActorMovementTickNeededComponent;
struct ActorRotationComponent;
struct CurrentTickComponent;
struct InterpolateMovementNeededComponent;
struct MobBodyRotationComponent;
struct MobWalkAnimationComponent;
struct StateVectorComponent;
struct TickingSystemWithInfo;
struct VehicleInputIntentComponent;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
// clang-format on

namespace InitialTickFilterSystem {

// functions
// NOLINTBEGIN
MCNAPI ::TickingSystemWithInfo createTickingAreaFilterSystem();

MCNAPI void tickingAreaFilterTickEntity(
    ::StrictEntityContext const&  context,
    ::TickWorldComponent&         tickWorldComponent,
    ::CurrentTickComponent const& currentTickComponent,
    ::EntityModifier<::ActorMovementTickNeededComponent, ::InterpolateMovementNeededComponent> const& modifier
);

MCNAPI void validChunkFilterTickEntity(
    ::StrictEntityContext const&                    context,
    ::StateVectorComponent&                         stateVector,
    ::Optional<::ActorRotationComponent> const&     actorRotation,
    ::Optional<::MobBodyRotationComponent> const&   mobBodyRotation,
    ::Optional<::ActorHeadRotationComponent> const& actorHeadRotation,
    ::Optional<::MobWalkAnimationComponent> const&  mobWalkAnimation,
    ::EntityModifier<
        ::ActorMovementTickNeededComponent,
        ::InterpolateMovementNeededComponent,
        ::VehicleInputIntentComponent> const& modifier,
    bool                                      resetAnimation,
    ::IConstBlockSource const&                region
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createValidChunkFilterSystem();

MCNAPI bool hasInvalidBlock(::IConstBlockSource const& region, ::BlockPos const& blockPos);
#endif
// NOLINTEND

} // namespace InitialTickFilterSystem
