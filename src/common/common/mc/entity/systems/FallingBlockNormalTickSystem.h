#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
#if !defined(LL_PLAT_A)
class ITickDelegate;
#endif
class StrictEntityContext;
struct FallingBlockFlagComponent;
struct InterpolateMovementNeededComponent;
struct TickingSystemWithInfo;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> struct Include;
// clang-format on

class FallingBlockNormalTickSystem {
public:
    // FallingBlockNormalTickSystem inner types define
    using SystemView = ::ViewT<
        ::StrictEntityContext,
        ::Include<::InterpolateMovementNeededComponent, ::FallingBlockFlagComponent>,
        ::ActorOwnerComponent>;

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _doFallingBlockNormalTickSystem(
        ::StrictEntityContext const&,
        ::ActorOwnerComponent& actorOwnerComponent,
        ::ITickDelegate&       onLand
    );
#endif

    MCNAPI static ::TickingSystemWithInfo createSystem();
    // NOLINTEND
};
