#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
#endif
#if defined(LL_PLAT_A)
class Vec3;
#endif
#if !defined(LL_PLAT_A)
struct BlockPosTrackerComponent;
struct StandOnOtherBlockFlagComponent;
struct StandOnSpeedAlteringBlockFlagComponent;
#endif
struct TickingSystemWithInfo;
#if !defined(LL_PLAT_A)
struct VehicleInputIntentComponent;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
#endif
// clang-format on

namespace BlockPosNotificationSystem {

// functions
// NOLINTBEGIN
MCNAPI ::TickingSystemWithInfo createGenericStandOnSystem();

MCNAPI ::TickingSystemWithInfo createSpeedAlteringBlockStandOnSystem();

#if !defined(LL_PLAT_A)
MCNAPI void tickNotifierFilter(
    ::StrictEntityContext const&                           strictEntityContext,
    ::BlockPosTrackerComponent const&                      tracker,
    ::Optional<::VehicleInputIntentComponent const> const& vehicleInputIntent,
    ::EntityModifier<::StandOnSpeedAlteringBlockFlagComponent, ::StandOnOtherBlockFlagComponent> const& mod
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createCleanupSystem();

MCNAPI ::TickingSystemWithInfo createFilterSystem();

MCNAPI void onStandOnSpeedAlteringBlock(::Vec3& entityPosDelta, bool isSneaking);
#endif
// NOLINTEND

} // namespace BlockPosNotificationSystem
