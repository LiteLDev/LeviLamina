#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::framerenderer::details {

struct BgfxBufferPoolDescription {};

} // namespace dragon::framerenderer::details

namespace dragon::framerenderer::details {

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI bool operator==(
    ::dragon::framerenderer::details::BgfxBufferPoolDescription const& lhs,
    ::dragon::framerenderer::details::BgfxBufferPoolDescription const& rhs
);
#endif
// NOLINTEND

} // namespace dragon::framerenderer::details
