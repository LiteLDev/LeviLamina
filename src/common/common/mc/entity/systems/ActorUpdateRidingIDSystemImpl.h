#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct KeepRidingEvenIfTooLargeForVehicleFlagComponent;
struct PassengerComponent;
template <typename... T0> class EntityModifier;
#endif
// clang-format on

namespace ActorUpdateRidingIDSystemImpl {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void clearRidingID(
    ::StrictEntityContext const&                                                                     entity,
    ::EntityModifier<::PassengerComponent, ::KeepRidingEvenIfTooLargeForVehicleFlagComponent> const& modifier
);
#endif
// NOLINTEND

} // namespace ActorUpdateRidingIDSystemImpl
