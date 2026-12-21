#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
struct RenderingRidingOffsetInfo;
#endif
// clang-format on

namespace CamelConstants {

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::vector<::RenderingRidingOffsetInfo> const& SITTING_OFFSETS_INFO();

MCNAPI ::std::vector<::RenderingRidingOffsetInfo> const& STANDING_OFFSETS_INFO();

MCNAPI ::std::string const& START_SITTING_EVENT();
#endif

MCNAPI ::std::string const& STOP_SITTING_EVENT();
// NOLINTEND

} // namespace CamelConstants
