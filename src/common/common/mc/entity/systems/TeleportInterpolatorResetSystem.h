#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct FallDistanceComponent;
struct InterpolateMovementNeededComponent;
struct MovementInterpolatorComponent;
struct PlayerPositionModeComponent;
struct ServerPlayerComponent;
struct StateVectorComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> struct Include;
// clang-format on

class TeleportInterpolatorResetSystem {
public:
    // TeleportInterpolatorResetSystem inner types define
    using ViewType = ::ViewT<
        ::StrictEntityContext,
        ::Include<::InterpolateMovementNeededComponent, ::ServerPlayerComponent>,
        ::Optional<::MovementInterpolatorComponent>,
        ::PlayerPositionModeComponent const,
        ::FallDistanceComponent,
        ::StateVectorComponent>;

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createTeleportInterpolatorResetSystem();
#endif
    // NOLINTEND
};
