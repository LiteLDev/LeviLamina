#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct InterpolateMovementNeededComponent;
struct NeedSetPreviousPositionFlagComponent;
struct StateVectorComponent;
struct TickingSystemWithInfo;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> struct Include;
// clang-format on

class SetPreviousPositionSystem {
public:
    // SetPreviousPositionSystem inner types define
    using SystemView = ::ViewT<
        ::StrictEntityContext,
        ::Include<::InterpolateMovementNeededComponent, ::NeedSetPreviousPositionFlagComponent>,
        ::StateVectorComponent>;

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void
    _doSetPreviousPositionSystem(::StrictEntityContext const&, ::StateVectorComponent& stateVectorComponent);
#endif

    MCNAPI static ::TickingSystemWithInfo createSystem();
    // NOLINTEND
};
