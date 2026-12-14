#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct DolphinFlagComponent;
struct MobTravelComponent;
struct MovementAttributesComponent;
struct MovementSpeedComponent;
struct OnGroundFlagComponent;
struct PlayerComponent;
struct SwimSpeedMultiplierComponent;
struct TickingSystemWithInfo;
struct WaterWalkSpeedEnchantComponent;
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> struct Include;
// clang-format on

namespace WaterTravelSystem {

// functions
// NOLINTBEGIN
MCNAPI ::TickingSystemWithInfo createWaterTravelSystem();

MCNAPI void doTickWaterTravelSystem(
    ::StrictEntityContext&                                              entity,
    ::MovementAttributesComponent const&                                attributesComponent,
    ::MovementSpeedComponent const&                                     movementSpeedComponent,
    ::SwimSpeedMultiplierComponent const&                               swimSpeedMultiplierComponent,
    ::WaterWalkSpeedEnchantComponent const&                             waterWalkSpeedEnchantComponent,
    ::MobTravelComponent&                                               mobTravelComponent,
    ::Optional<::DolphinFlagComponent const>                            dolphinFlagComponent,
    ::Optional<::OnGroundFlagComponent const>                           onGroundFlagComponent,
    ::ViewT<::StrictEntityContext, ::Include<::PlayerComponent>> const& players
);
// NOLINTEND

} // namespace WaterTravelSystem
