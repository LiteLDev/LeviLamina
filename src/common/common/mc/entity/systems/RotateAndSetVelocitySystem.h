#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
struct LocalMoveVelocityComponent;
struct MoveInputComponent;
struct PlayerInputModeComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

struct RotateAndSetVelocitySystem {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif

#if !defined(LL_PLAT_A)
    MCAPI static void doTick(
        ::MoveInputComponent const& input,
        ::PlayerInputModeComponent const&,
        ::LocalMoveVelocityComponent& localVelocity
    );
#endif
    // NOLINTEND
};
