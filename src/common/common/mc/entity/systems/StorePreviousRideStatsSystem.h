#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct InterpolateMovementNeededComponent;
struct LocalPlayerComponent;
struct PassengerComponent;
struct StateVectorComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct VanillaClientGameplayComponent;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> struct Include;
// clang-format on

class StorePreviousRideStatsSystem {
public:
    // StorePreviousRideStatsSystem inner types define
    using PassengerView = ::ViewT<
        ::StrictEntityContext,
        ::Include<::InterpolateMovementNeededComponent, ::LocalPlayerComponent, ::PassengerComponent>,
        ::StateVectorComponent const,
        ::VanillaClientGameplayComponent>;

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _storePreviousRideStats(
        ::StrictEntityContext const&,
        ::StateVectorComponent const&     stateVectorComponent,
        ::VanillaClientGameplayComponent& vanillaClientGameplayComponent
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif
    // NOLINTEND
};
