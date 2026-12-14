#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct BoatFlagComponent;
struct FallDistanceComponent;
struct FallingBlockFlagComponent;
struct PassengerComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct UpdateWaterStateRequestComponent;
struct VehicleComponent;
struct WasInWaterFlagComponent;
struct WaterSplashEffectRequestComponent;
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

struct InWaterSensingSystem {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif

    MCNAPI static void doInWaterSensing(
        ::StrictEntityContext&                        entity,
        ::UpdateWaterStateRequestComponent const&     updateWaterStateRequestComponent,
        ::FallDistanceComponent&                      fallDistanceComponent,
        ::Optional<::FallingBlockFlagComponent const> fallingBlockFlagComponent,
        ::Optional<::PassengerComponent const>        passengerComponent,
        ::Optional<::WasInWaterFlagComponent const>   wasInWaterComponent,
        ::EntityModifier<::WasInWaterFlagComponent, ::WaterSplashEffectRequestComponent> const&   modifier,
        ::ViewT<::StrictEntityContext, ::Include<::BoatFlagComponent, ::VehicleComponent>> const& boatVehicle
    );
    // NOLINTEND
};
