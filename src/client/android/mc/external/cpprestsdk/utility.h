#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace utility {

// functions
// NOLINTBEGIN
MCNAPI void
extract_fractional_second(::std::string const& dateString, ::std::string& resultString, uint64& ufrac_second);
// NOLINTEND

} // namespace utility
