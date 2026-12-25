#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Facing::Plane {

// static variables
// NOLINTBEGIN
MCNAPI ::std::array<uchar, 4> const& HORIZONTAL();

#if defined(LL_PLAT_A)
MCNAPI ::std::array<uchar, 2> const& VERTICAL();
#endif
// NOLINTEND

} // namespace Facing::Plane
