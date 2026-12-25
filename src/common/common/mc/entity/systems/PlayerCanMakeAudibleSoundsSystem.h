#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class ActorOwnerComponent;
class StrictEntityContext;
struct CanMakeAudibleSoundsComponent;
template <typename... T0> class EntityModifier;
#endif
// clang-format on

namespace PlayerCanMakeAudibleSoundsSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void _doPlayerCanMakeAudibleSoundsSystem(
    ::StrictEntityContext const&                             entity,
    ::ActorOwnerComponent&                                   owner,
    ::EntityModifier<::CanMakeAudibleSoundsComponent> const& entityModifier
);
#endif
// NOLINTEND

} // namespace PlayerCanMakeAudibleSoundsSystem
