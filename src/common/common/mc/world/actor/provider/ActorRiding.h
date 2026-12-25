#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class StrictEntityContext;
class Vec3;
struct ActorUniqueID;
struct StateVectorComponent;
struct StrictActorIDEntityContextPair;
struct VehicleComponent;
template <typename T0, typename... T1> class ViewT;
// clang-format on

namespace ActorRiding {

// functions
// NOLINTBEGIN
MCNAPI ::StrictEntityContext getPassengerClosestTo(
    ::Vec3 const&                                                       pos,
    ::VehicleComponent const&                                           vehicle,
    ::ViewT<::StrictEntityContext, ::StateVectorComponent const> const& positions
);

LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::StrictActorIDEntityContextPair> const& getPassengers(
    ::EntityContext const& provider
);

MCNAPI bool isControlled(::EntityContext const& provider);

MCNAPI bool isPassenger(::EntityContext const& provider);

MCNAPI void
setVehicle(::EntityContext& provider, ::StrictEntityContext vehicleContext, ::ActorUniqueID const& vehicleID);

#if defined(LL_PLAT_A)
MCNAPI void clearVehiclePrev(::EntityContext& provider);

MCNAPI ::std::vector<::StrictActorIDEntityContextPair> const&
getPendingRemovePassengers(::EntityContext const& provider);

MCNAPI ::ActorUniqueID getVehicleID(::EntityContext const& provider);

MCNAPI ::StrictEntityContext getVehiclePrevEntity(::EntityContext const& provider);

MCNAPI void setPassengersChanged(::EntityContext& provider, bool haveChanged);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::vector<::StrictActorIDEntityContextPair> const& STRICTACTORIDENTITYCONTEXTPAIR_EMPTY_VECTOR();
// NOLINTEND

} // namespace ActorRiding
