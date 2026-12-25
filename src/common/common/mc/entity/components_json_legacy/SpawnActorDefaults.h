#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class ItemDescriptor;
#endif
// clang-format on

namespace SpawnActorDefaults {

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& SPAWN_EVENT();

#if !defined(LL_PLAT_A)
MCNAPI ::ItemDescriptor const& SPAWN_ITEM();
#endif

MCNAPI ::std::string const& SPAWN_METHOD();

MCNAPI ::std::string const& SPAWN_SOUND();

#if defined(LL_PLAT_A)
MCNAPI ::std::string const& SPAWN_ITEM_NAME();
#endif
// NOLINTEND

} // namespace SpawnActorDefaults
