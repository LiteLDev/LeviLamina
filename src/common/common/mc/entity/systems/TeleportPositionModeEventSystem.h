#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class StrictEntityContext;
struct InterpolateMovementNeededComponent;
struct PlayerComponent;
struct PlayerPositionModeComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename T0, typename... T1> class ViewT;
template <typename... T0> struct Include;
// clang-format on

class TeleportPositionModeEventSystem {
public:
    // TeleportPositionModeEventSystem inner types define
    using ViewType = ::ViewT<
        ::StrictEntityContext,
        ::Include<::InterpolateMovementNeededComponent, ::PlayerComponent>,
        ::ActorOwnerComponent,
        ::PlayerPositionModeComponent const>;

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createTeleportPositionModeEventSystem();
#endif
    // NOLINTEND
};
