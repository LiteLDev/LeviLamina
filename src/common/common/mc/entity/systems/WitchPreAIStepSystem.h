#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class StrictEntityContext;
struct InterpolateMovementNeededComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct WitchFlagComponent;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> struct Include;
// clang-format on

class WitchPreAIStepSystem {
public:
    // WitchPreAIStepSystem inner types define
    using SystemView = ::ViewT<
        ::StrictEntityContext,
        ::Include<::InterpolateMovementNeededComponent, ::WitchFlagComponent>,
        ::ActorOwnerComponent>;

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void
    _doWitchPreAIStepSystem(::StrictEntityContext const&, ::ActorOwnerComponent& actorOwnerComponent);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif
    // NOLINTEND
};
