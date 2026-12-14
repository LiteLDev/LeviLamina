#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class IOptionsReader;
class Player;
#endif
// clang-format on

namespace ClientSideChunkGeneration {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI uchar getMaxChunkBuildRadius(::IOptionsReader const& clientOptions);

MCNAPI uchar getMaxChunkBuildRadius(::Player const& player);

MCNAPI float getOptimalServerChunkBuildRadiusRatio(uchar clientMaxBuildRadius, uchar serverMaxBuildRadius);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_S)
MCNAPI ::std::optional<float>& ServerBuildRatioOverride();
#endif
// NOLINTEND

} // namespace ClientSideChunkGeneration
