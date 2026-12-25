#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorSetPositionRequestComponent;
struct HorseFlagComponent;
struct PassengerComponent;
struct RenderPositionComponent;
struct RenderRotationComponent;
struct StandAnimationComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct VehicleComponent;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> struct Include;
// clang-format on

struct StandingVehiclePostPositionPassengerSystem {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _impl(
        ::StrictEntityContext&,
        ::PassengerComponent const&         passengerComponent,
        ::ActorSetPositionRequestComponent& setPositionRequest,
        ::ViewT<
            ::StrictEntityContext,
            ::Include<::HorseFlagComponent>,
            ::StandAnimationComponent const,
            ::RenderRotationComponent const,
            ::Include<::VehicleComponent>,
            ::RenderPositionComponent const> const& horseView
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif
    // NOLINTEND
};
