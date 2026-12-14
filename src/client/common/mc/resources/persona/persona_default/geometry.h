#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace personaDefault::geometry {

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> BASIC();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[25]> BASIC();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> SLIM();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[29]> SLIM();
#endif
// NOLINTEND

} // namespace personaDefault::geometry
