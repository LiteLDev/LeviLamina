#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorDataFlagComponent;
struct IsHorizontalPoseFlagComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename... T0> class EntityModifier;
// clang-format on

namespace UpdateHorizontalPoseSystem {

// functions
// NOLINTBEGIN
MCNAPI void update(
    ::StrictEntityContext const&                             entity,
    ::ActorDataFlagComponent const&                          flags,
    ::EntityModifier<::IsHorizontalPoseFlagComponent> const& modifier
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace UpdateHorizontalPoseSystem
