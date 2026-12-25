#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct ItemInUseComponent;
struct ItemUseSlowdownModifierComponent;
template <typename... T0> class EntityModifier;
#endif
// clang-format on

namespace ItemUseSlowdownSystemImpl {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void doItemUseSlowdownSystem(
    ::StrictEntityContext const&                                entity,
    ::ItemInUseComponent const&                                 itemInUse,
    ::EntityModifier<::ItemUseSlowdownModifierComponent> const& entityModifier
);
#endif
// NOLINTEND

} // namespace ItemUseSlowdownSystemImpl
