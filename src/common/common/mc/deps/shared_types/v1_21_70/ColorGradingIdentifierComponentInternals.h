#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_21_70::ColorGradingIdentifierComponentInternals {

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> COLOR_GRADING_IDENTIFIER();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[25]> COLOR_GRADING_IDENTIFIER();
#endif
// NOLINTEND

} // namespace SharedTypes::v1_21_70::ColorGradingIdentifierComponentInternals
