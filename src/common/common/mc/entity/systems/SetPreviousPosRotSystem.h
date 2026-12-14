#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class StrictEntityContext;
struct ActorRotationComponent;
struct PrevPosRotSetThisTickFlagComponent;
struct StateVectorComponent;
template <typename... T0> class EntityModifier;
// clang-format on

struct SetPreviousPosRotSystem {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _setPreviousPosRot(
        ::StrictEntityContext&                                        entity,
        ::StateVectorComponent&                                       stateVectorComponent,
        ::ActorRotationComponent&                                     actorRotationComponent,
        ::EntityModifier<::PrevPosRotSetThisTickFlagComponent> const& modifier
    );

    MCNAPI static void _setPreviousPosRotSystem(::EntityContext const& entity);
    // NOLINTEND
};
