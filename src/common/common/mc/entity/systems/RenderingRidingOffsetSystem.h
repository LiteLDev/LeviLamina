#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Actor;
class ActorOwnerComponent;
class StrictEntityContext;
class Vec3;
struct CurrentTickComponent;
struct PassengerRenderingRidingOffsetComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
#if !defined(LL_PLAT_S)
struct VehicleComponent;
struct VehicleRenderingRidingOffsetComponent;
template <typename... T0> class EntityModifier;
#endif
// clang-format on

class RenderingRidingOffsetSystem {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void _tickEntity(
        ::StrictEntityContext const&,
        ::VehicleComponent const&                                          vehicleComponent,
        ::ActorOwnerComponent&                                             actorOwnerComponent,
        ::VehicleRenderingRidingOffsetComponent&                           vehicleOffsetComponent,
        ::CurrentTickComponent const&                                      currentTickComponent,
        ::EntityModifier<::PassengerRenderingRidingOffsetComponent> const& modifier
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::Vec3 getInterpolatedRenderingRidingOffset(::Actor const& actor, float frameAlpha);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::Vec3 getInterpolatedRenderingRidingOffset(
        ::PassengerRenderingRidingOffsetComponent const* passengerOffsetComponent,
        float                                            frameAlpha
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void onActorStartRiding(::Actor& actor, ::Actor& vehicle);
#endif
    // NOLINTEND
};
