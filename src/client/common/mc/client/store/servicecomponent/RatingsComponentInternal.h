#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RatingsComponentInternal {

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[20]> EMPTY_USER_RATING_STAR_TEXTURE_KEY();

MCNAPI ::std::add_lvalue_reference_t<char const[21]> FILLED_USER_RATING_STAR_TEXTURE_KEY();

MCNAPI ::std::add_lvalue_reference_t<char const[6]> HUNDRED_PERCENT();

MCNAPI ::std::add_lvalue_reference_t<char const[33]> RATINGS_GENERAL_STR();

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[4]> ZERO_PERCENT();
#endif
// NOLINTEND

} // namespace RatingsComponentInternal
