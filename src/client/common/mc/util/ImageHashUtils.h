#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce::ImageHashUtils {

// functions
// NOLINTBEGIN
MCNAPI void loadImageHashFromMemory(uint64& out, ::std::string const& buffer);
// NOLINTEND

} // namespace mce::ImageHashUtils
