#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace TitleInfo {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI ::std::string const& getCurrentTitleTag();
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& BedrockVanillaTag();
// NOLINTEND

} // namespace TitleInfo
