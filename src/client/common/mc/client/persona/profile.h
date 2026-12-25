#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace persona::meta::profile {

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[18]> PERSONA_COLLECTIONS();

MCNAPI ::std::add_lvalue_reference_t<char const[13]> UNIVERSAL_APP();

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[7]> PLATFORM_LOCKED_APPS();

MCNAPI ::std::add_lvalue_reference_t<char const[7]> TITLE_LOCKED_APPS();

MCNAPI ::std::add_lvalue_reference_t<char const[8]> TITLE_PLATFORM_LOCKED_APPS();
#endif
// NOLINTEND

} // namespace persona::meta::profile
