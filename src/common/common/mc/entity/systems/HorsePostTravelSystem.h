#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct HorseLandedOnGroundFlagComponent;
struct JumpPendingScaleComponent;
struct MobIsJumpingFlagComponent;
#endif
struct TickingSystemWithInfo;
#if !defined(LL_PLAT_A)
template <typename... T0> class EntityModifier;
#endif
// clang-format on

namespace HorsePostTravelSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void _doJumpResetSystem(
    ::StrictEntityContext const&                                                             context,
    ::JumpPendingScaleComponent&                                                             jumpPendingScale,
    ::EntityModifier<::HorseLandedOnGroundFlagComponent, ::MobIsJumpingFlagComponent> const& modifier
);
#endif

MCNAPI ::TickingSystemWithInfo createJumpResetSystem();

MCNAPI ::TickingSystemWithInfo createPostTravelSystem();
// NOLINTEND

} // namespace HorsePostTravelSystem
