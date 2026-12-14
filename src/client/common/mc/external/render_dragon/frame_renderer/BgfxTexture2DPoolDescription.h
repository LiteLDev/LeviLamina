#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::framerenderer::details {

struct BgfxTexture2DPoolDescription {};

} // namespace dragon::framerenderer::details

namespace dragon::framerenderer::details {

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI bool operator==(
    ::dragon::framerenderer::details::BgfxTexture2DPoolDescription const& lhs,
    ::dragon::framerenderer::details::BgfxTexture2DPoolDescription const& rhs
);
#endif
// NOLINTEND

} // namespace dragon::framerenderer::details
