#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::framerenderer::details {

struct BgfxFBOCacheDescription {};

} // namespace dragon::framerenderer::details

namespace dragon::framerenderer::details {

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(
    ::dragon::framerenderer::details::BgfxFBOCacheDescription const& lhs,
    ::dragon::framerenderer::details::BgfxFBOCacheDescription const& rhs
);
// NOLINTEND

} // namespace dragon::framerenderer::details
