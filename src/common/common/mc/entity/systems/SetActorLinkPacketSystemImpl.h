#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorIsBeingDestroyedFlagComponent;
struct ActorUniqueIDComponent;
struct ExitFromPassengerFlagComponent;
struct RemovePassengersComponent;
struct SendPacketsComponent;
struct SwitchingVehiclesFlagComponent;
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Exclude;
// clang-format on

namespace SetActorLinkPacketSystemImpl {

// functions
// NOLINTBEGIN
MCNAPI void sendActorLinkPacket(
    ::StrictEntityContext const&       vehicleEntity,
    ::ActorUniqueIDComponent const&    actorUniqueIDComponent,
    ::RemovePassengersComponent const& removePassengersComponent,
    ::ViewT<
        ::StrictEntityContext,
        ::Exclude<::SwitchingVehiclesFlagComponent>,
        ::ActorUniqueIDComponent const,
        ::Optional<::ActorIsBeingDestroyedFlagComponent const>,
        ::Optional<::ExitFromPassengerFlagComponent const>> const& passengers,
    ::EntityModifier<::SendPacketsComponent> const&                modifier
);
// NOLINTEND

} // namespace SetActorLinkPacketSystemImpl
