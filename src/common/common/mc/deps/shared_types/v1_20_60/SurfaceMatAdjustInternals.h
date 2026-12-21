#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_20_60::SurfaceMatAdjustInternals {

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[13]> HEIGHT_RANGE();

MCNAPI ::std::add_lvalue_reference_t<char const[10]> MATERIALS();

MCNAPI ::std::add_lvalue_reference_t<char const[22]> NOISE_FREQUENCY_SCALE();

MCNAPI ::std::add_lvalue_reference_t<char const[12]> NOISE_RANGE();

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[12]> ADJUSTMENTS();
#endif
// NOLINTEND

} // namespace SharedTypes::v1_20_60::SurfaceMatAdjustInternals
