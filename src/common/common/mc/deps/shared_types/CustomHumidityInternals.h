#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_21_100::CustomHumidityInternals {

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> IS_HUMID();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[9]> IS_HUMID();
#endif
// NOLINTEND

} // namespace SharedTypes::v1_21_100::CustomHumidityInternals
