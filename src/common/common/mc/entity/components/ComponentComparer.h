#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ComponentComparer {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_S)
MCNAPI ::std::string getDiffMessage(char const* valueName, ::std::string const& lhs, ::std::string const& rhs);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::string const& GETDIFF_NOT_IMPLEMENTED();

MCNAPI ::std::string const& TOSTRING_NOT_IMPLEMENTED();
#endif
// NOLINTEND

} // namespace ComponentComparer
