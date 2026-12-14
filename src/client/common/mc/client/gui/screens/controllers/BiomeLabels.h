#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace BiomeLabels {

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::array<::std::string_view, 5> const& NetherBiomeLabels();
#endif

MCNAPI ::std::array<::std::string_view, 74> const& OverworldBiomeLabels();
// NOLINTEND

} // namespace BiomeLabels
