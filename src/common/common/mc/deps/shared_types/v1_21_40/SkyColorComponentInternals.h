#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_21_40::SkyColorComponentInternals {

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> SKY_COLOR();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[10]> SKY_COLOR();
#endif
// NOLINTEND

} // namespace SharedTypes::v1_21_40::SkyColorComponentInternals
