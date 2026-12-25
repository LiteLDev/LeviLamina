#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ItemStackBase;
// clang-format on

namespace DurabilitySensorItemComponentUtils {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void onHurtAndBreak(::ItemStackBase const& item, ::Actor& owner, int oldDamage, int newDamage);
#endif

#if defined(LL_PLAT_A)
MCNAPI void onHurtAndBreak(::ItemStackBase const& item, ::Actor& owner, int const oldDamage, int const newDamage);
#endif
// NOLINTEND

} // namespace DurabilitySensorItemComponentUtils
