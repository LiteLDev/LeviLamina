#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace filterTypeStrings {

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[19]> InstallState();

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[12]> OrTag();

MCNAPI ::std::add_lvalue_reference_t<char const[12]> PriceRange();

MCNAPI ::std::add_lvalue_reference_t<char const[13]> RatingRange();
#endif
// NOLINTEND

} // namespace filterTypeStrings
