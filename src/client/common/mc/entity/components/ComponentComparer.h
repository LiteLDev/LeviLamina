#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ComponentComparer {

// functions
// NOLINTBEGIN
MCNAPI ::std::string getDiffMessage(char const* valueName, ::std::string const& lhs, ::std::string const& rhs);
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::string const& GETDIFF_NOT_IMPLEMENTED();

MCNAPI ::std::string const& TOSTRING_NOT_IMPLEMENTED();
#endif
// NOLINTEND

} // namespace ComponentComparer
