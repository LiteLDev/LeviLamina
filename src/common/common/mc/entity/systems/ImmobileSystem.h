#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct LocalMoveVelocityComponent;
struct MobIsJumpingFlagComponent;
struct MobRotationComponent;
struct StateVectorComponent;
struct TickingSystemWithInfo;
template <typename... T0> class EntityModifier;
// clang-format on

class ImmobileSystem {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::TickingSystemWithInfo createSystem();

    MCNAPI static void doImmobileSystem(
        ::StrictEntityContext const&                         context,
        ::LocalMoveVelocityComponent&                        localMoveVelocityComponent,
        ::MobRotationComponent&                              mobRotationComponent,
        ::StateVectorComponent&                              stateVectorComponent,
        ::EntityModifier<::MobIsJumpingFlagComponent> const& mod
    );
    // NOLINTEND
};
