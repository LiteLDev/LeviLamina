#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CommandSelectorUtil {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI bool isValidSelector(::std::string_view const selector, bool isCodeBuilderEnabled);
#endif
// NOLINTEND

} // namespace CommandSelectorUtil
