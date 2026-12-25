#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class StrictEntityContext;
struct GuardianFlagComponent;
struct InterpolateMovementNeededComponent;
struct TickingSystemWithInfo;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> struct Include;
// clang-format on

class GuardianPreAIStepSystem {
public:
    // GuardianPreAIStepSystem inner types define
    using SystemView = ::ViewT<
        ::StrictEntityContext,
        ::Include<::InterpolateMovementNeededComponent, ::GuardianFlagComponent>,
        ::ActorOwnerComponent>;

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void
    _doGuardianPreAIStepSystem(::StrictEntityContext const&, ::ActorOwnerComponent& actorOwnerComponent);
#endif

    MCNAPI static ::TickingSystemWithInfo createSystem();
    // NOLINTEND
};
