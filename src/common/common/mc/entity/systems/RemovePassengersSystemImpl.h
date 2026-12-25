#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorDataFlagComponent;
struct ActorDefinitionIdentifierComponent;
struct ActorUniqueIDComponent;
struct DimensionTypeComponent;
struct PassengerComponent;
struct PassengersChangedFlagComponent;
struct RecalculateControlledByLocalInstanceRequestComponent;
struct RemovePassengersComponent;
struct SoundEventPlayerComponent;
struct SoundEventRequestQueueComponent;
struct VehicleComponent;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> class EntityModifier;
// clang-format on

namespace RemovePassengersSystemImpl {

// functions
// NOLINTBEGIN
MCNAPI void removePassengersSystem(
    ::StrictEntityContext const&                                             vehicleEntity,
    ::ActorDataFlagComponent const&                                          actorFlags,
    ::ActorDefinitionIdentifierComponent const&                              actorIdentifier,
    ::ActorUniqueIDComponent const&                                          actorUniqueID,
    ::DimensionTypeComponent const&                                          dimensionType,
    ::SoundEventPlayerComponent const&                                       soundEventPlayerComponent,
    ::RemovePassengersComponent&                                             removePassengersComponent,
    ::VehicleComponent&                                                      vehicleComponent,
    ::ViewT<::StrictEntityContext, ::SoundEventRequestQueueComponent> const& soundEventRequestQueueView,
    ::EntityModifier<
        ::VehicleComponent,
        ::RecalculateControlledByLocalInstanceRequestComponent,
        ::PassengersChangedFlagComponent> const& modifier
);

MCNAPI void singleTickRemovePassenger(
    ::StrictEntityContext const& passengerEntity,
    ::PassengerComponent const&  passengerComponent,
    ::ViewT<
        ::StrictEntityContext,
        ::ActorDataFlagComponent const,
        ::ActorDefinitionIdentifierComponent const,
        ::ActorUniqueIDComponent const,
        ::DimensionTypeComponent const,
        ::SoundEventPlayerComponent const,
        ::RemovePassengersComponent,
        ::VehicleComponent> const&                                           vehicleView,
    ::ViewT<::StrictEntityContext, ::SoundEventRequestQueueComponent> const& soundEventRequestQueueView,
    ::EntityModifier<
        ::VehicleComponent,
        ::RecalculateControlledByLocalInstanceRequestComponent,
        ::PassengersChangedFlagComponent> const& modifier
);
// NOLINTEND

} // namespace RemovePassengersSystemImpl
