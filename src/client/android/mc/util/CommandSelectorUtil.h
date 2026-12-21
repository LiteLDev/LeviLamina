#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CommandSelectorUtil {

// functions
// NOLINTBEGIN
MCNAPI bool isValidSelector(::std::string_view const selector, bool isCodeBuilderEnabled);
// NOLINTEND

} // namespace CommandSelectorUtil
