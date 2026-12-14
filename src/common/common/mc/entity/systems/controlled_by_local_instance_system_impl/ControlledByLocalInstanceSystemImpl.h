#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorDataFlagComponent;
struct ControlledByLocalInstanceComponent;
struct LocalPlayerComponent;
struct PlayerComponent;
struct VehicleComponent;
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

namespace ControlledByLocalInstanceSystemImpl {

// functions
// NOLINTBEGIN
MCNAPI void setControlledByLocalInstanceServer(
    ::StrictEntityContext const&                                  entity,
    ::EntityModifier<::ControlledByLocalInstanceComponent> const& modifier
);

MCNAPI void _addOrRemoveCBLI(
    ::StrictEntityContext const&                                  entity,
    ::EntityModifier<::ControlledByLocalInstanceComponent> const& modifier,
    bool                                                          isLocallyControlled
);

#if !defined(LL_PLAT_A)
MCNAPI void _calculateBoatControlledByLocalInstanceSystem(
    ::StrictEntityContext const& entity,
    ::VehicleComponent const&    vehicleComponent,
    ::ViewT<::StrictEntityContext, ::Include<::PlayerComponent>, ::Optional<::LocalPlayerComponent>> const& players,
    ::EntityModifier<::ControlledByLocalInstanceComponent> const&                                           modifier,
    void (*setCBLI)(
        ::StrictEntityContext const&,
        ::std::optional<::StrictEntityContext> const&,
        ::ViewT<::StrictEntityContext, ::Include<::PlayerComponent>, ::Optional<::LocalPlayerComponent>> const&,
        ::EntityModifier<::ControlledByLocalInstanceComponent> const&
    )
);
#endif

MCNAPI void _calculateHorseControlledByLocalInstanceSystem(
    ::StrictEntityContext const&    entity,
    ::VehicleComponent const&       vehicleComponent,
    ::ActorDataFlagComponent const& actorData,
    ::ViewT<::StrictEntityContext, ::Include<::PlayerComponent>, ::Optional<::LocalPlayerComponent>> const& players,
    ::EntityModifier<::ControlledByLocalInstanceComponent> const&                                           modifier,
    void (*setCBLI)(
        ::StrictEntityContext const&,
        ::std::optional<::StrictEntityContext> const&,
        ::ViewT<::StrictEntityContext, ::Include<::PlayerComponent>, ::Optional<::LocalPlayerComponent>> const&,
        ::EntityModifier<::ControlledByLocalInstanceComponent> const&
    )
);

MCNAPI void setControlledByLocalInstanceClient(
    ::StrictEntityContext const&                                  entity,
    ::EntityModifier<::ControlledByLocalInstanceComponent> const& modifier
);

MCNAPI void setVehicleControlledByLocalInstanceClient(
    ::StrictEntityContext const&                  entity,
    ::std::optional<::StrictEntityContext> const& controllingPlayer,
    ::ViewT<::StrictEntityContext, ::Include<::PlayerComponent>, ::Optional<::LocalPlayerComponent>> const& playerView,
    ::EntityModifier<::ControlledByLocalInstanceComponent> const&                                           modifier
);

MCNAPI void setVehicleControlledByLocalInstanceServer(
    ::StrictEntityContext const&                  entity,
    ::std::optional<::StrictEntityContext> const& controllingPlayer,
    ::ViewT<::StrictEntityContext, ::Include<::PlayerComponent>, ::Optional<::LocalPlayerComponent>> const& playerView,
    ::EntityModifier<::ControlledByLocalInstanceComponent> const&                                           modifier
);
// NOLINTEND

} // namespace ControlledByLocalInstanceSystemImpl
