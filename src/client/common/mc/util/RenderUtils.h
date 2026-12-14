#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Gameface::RenderUtils {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::vector<uchar> convertSingleChannelTextureDataToRGBA(::gsl::span<uchar const> const textureData);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::vector<uchar> convertSingleChannelTextureDataToRGBA(::gsl::span<uchar const> const textureData);
#endif
// NOLINTEND

} // namespace Gameface::RenderUtils
