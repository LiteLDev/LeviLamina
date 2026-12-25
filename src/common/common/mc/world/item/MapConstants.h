#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Vec3;
#endif
// clang-format on

namespace MapConstants {

// static variables
// NOLINTBEGIN
MCNAPI int const& DEFAULT_SCALE_LEGACY_STARTING_MAP();

MCNAPI int const& DEFAULT_SCALE_STARTING_MAP();

#if defined(LL_PLAT_A)
MCNAPI ::Vec3 const& MAP_NORMAL();
#endif
// NOLINTEND

} // namespace MapConstants
