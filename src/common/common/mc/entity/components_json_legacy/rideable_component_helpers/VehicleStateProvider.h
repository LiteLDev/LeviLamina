#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components_json_legacy/rideable_component_helpers/IVehicleStateProvider.h"

// auto generated forward declare list
// clang-format off
namespace RideableComponentHelpers { class IRideableActor; }
#if defined(LL_PLAT_A)
struct ActorUniqueID;
#endif
struct RideableComponentData;
struct StrictActorIDEntityContextPair;
// clang-format on

namespace RideableComponentHelpers {

class VehicleStateProvider : public ::RideableComponentHelpers::IVehicleStateProvider {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canAddPassenger(
        ::std::vector<::StrictActorIDEntityContextPair> const& vehiclePassengers,
        ::RideableComponentData const&                         vehicleData,
        ::RideableComponentHelpers::IRideableActor const&      vehicleActor,
        ::RideableComponentHelpers::IRideableActor const&      passengerActor
    ) const /*override*/;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool isPassenger(
        ::std::vector<::StrictActorIDEntityContextPair> const& vehiclePassengers,
        ::ActorUniqueID const&                                 passengerID
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canAddPassenger(
        ::std::vector<::StrictActorIDEntityContextPair> const& vehiclePassengers,
        ::RideableComponentData const&                         vehicleData,
        ::RideableComponentHelpers::IRideableActor const&      vehicleActor,
        ::RideableComponentHelpers::IRideableActor const&      passengerActor
    ) const;
    // NOLINTEND
};

} // namespace RideableComponentHelpers
