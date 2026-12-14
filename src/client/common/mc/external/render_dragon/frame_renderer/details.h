#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::framerenderer::details {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI uint getThreadCountLimit();
#endif
// NOLINTEND

} // namespace dragon::framerenderer::details
