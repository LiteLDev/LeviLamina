#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct AttributesComponent;
struct TickDeathNeededComponent;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
// clang-format on

namespace FlagDeadMobsSystemImpl {

// functions
// NOLINTBEGIN
MCNAPI void tick(
    ::StrictEntityContext const&                        entity,
    ::AttributesComponent&                              attributesComponent,
    ::Optional<::TickDeathNeededComponent>              tickDeathNeeded,
    ::EntityModifier<::TickDeathNeededComponent> const& modifier
);
// NOLINTEND

} // namespace FlagDeadMobsSystemImpl
