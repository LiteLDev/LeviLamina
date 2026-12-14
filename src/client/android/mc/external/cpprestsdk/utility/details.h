#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace utility::details {

// functions
// NOLINTBEGIN
MCNAPI ::std::error_category const& linux_category();

MCNAPI ::std::error_category const& platform_category();
// NOLINTEND

} // namespace utility::details
