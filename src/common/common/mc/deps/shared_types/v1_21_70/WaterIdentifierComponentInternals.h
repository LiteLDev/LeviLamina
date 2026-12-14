#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_21_70::WaterIdentifierComponentInternals {

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> WATER_IDENTIFIER();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[17]> WATER_IDENTIFIER();
#endif
// NOLINTEND

} // namespace SharedTypes::v1_21_70::WaterIdentifierComponentInternals
