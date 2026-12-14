#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace personaDefault::character {

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> DISPLAY_NAME();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[26]> DISPLAY_NAME();
#endif

#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> PERSONA_RESET_RESOURCE_DEFINITIONS();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[35]> PERSONA_RESET_RESOURCE_DEFINITIONS();
#endif
// NOLINTEND

} // namespace personaDefault::character
