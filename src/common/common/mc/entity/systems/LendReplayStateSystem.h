#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntitySystems;
class ReplayStateComponent;
class StrictEntityContext;
#if !defined(LL_PLAT_A)
struct ActorMovementTickNeededComponent;
struct PassengerComponent;
struct PlayerComponent;
#endif
struct ReplayStateLenderFlagComponent;
#if !defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct VehicleInputIntentComponent;
template <typename T0, typename... T1> class ViewT;
#if !defined(LL_PLAT_A)
template <typename T0> class Optional;
#endif
template <typename... T0> class EntityModifier;
#if !defined(LL_PLAT_A)
template <typename... T0> struct Exclude;
template <typename... T0> struct Include;
#endif
// clang-format on

namespace LendReplayStateSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void _addReplayStateIfNoLongerRidingClientPredictedVehicle(
    ::StrictEntityContext const&                                                      player,
    ::PassengerComponent const&                                                       passengerComponent,
    ::std::function<::ReplayStateComponent()> const&                                  createReplayState,
    ::EntityModifier<::ReplayStateComponent, ::ReplayStateLenderFlagComponent> const& mod,
    ::ViewT<::StrictEntityContext, ::VehicleInputIntentComponent const> const&        vehicleView
);

MCNAPI void _cleanupLingeringReplayStateComponentsSystem(
    ::entt::
        type_list<::Include<::ActorMovementTickNeededComponent, ::ReplayStateComponent>, ::Exclude<::PlayerComponent>>,
    ::StrictEntityContext const&                                                      entity,
    ::Optional<::VehicleInputIntentComponent const>                                   vehicleInputIntent,
    ::ViewT<::StrictEntityContext, ::ReplayStateComponent> const&                     passengerView,
    ::EntityModifier<::ReplayStateComponent, ::ReplayStateLenderFlagComponent> const& mod
);
#endif

MCNAPI void _createAndAddReplayStateComponent(
    ::StrictEntityContext const&                                                      entity,
    ::std::function<::ReplayStateComponent()> const&                                  createReplayState,
    ::EntityModifier<::ReplayStateComponent, ::ReplayStateLenderFlagComponent> const& mod
);

MCNAPI void _lendReplayStateToVehicle(
    ::StrictEntityContext const&                                                      vehicle,
    ::VehicleInputIntentComponent const&                                              vehicleInputIntentComponent,
    ::ViewT<::StrictEntityContext, ::ReplayStateComponent> const&                     passengerView,
    ::std::function<::ReplayStateComponent()> const&                                  createReplayState,
    ::EntityModifier<::ReplayStateComponent, ::ReplayStateLenderFlagComponent> const& mod
);

#if !defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createAddBackToPlayerSystem(bool isClientSide);

MCNAPI ::TickingSystemWithInfo createLendToVehicleSystem(bool isClientSide);
#endif

MCNAPI void registerSystems(::EntitySystems& systemRegistry, bool isClientSide);
// NOLINTEND

} // namespace LendReplayStateSystem
