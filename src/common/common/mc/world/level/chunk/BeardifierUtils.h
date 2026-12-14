#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace br::worldgen::BeardifierUtils {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::unique_ptr<::std::array<float, 5308416>> _createBeardContributionsCache();

MCNAPI ::std::unique_ptr<::std::array<float, 13824>> _createBuryContributionsCache();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::unique_ptr<::std::array<float, 5308416>> _createBeardContributionsCache();

MCNAPI ::std::unique_ptr<::std::array<float, 13824>> _createBuryContributionsCache();
#endif
// NOLINTEND

} // namespace br::worldgen::BeardifierUtils
