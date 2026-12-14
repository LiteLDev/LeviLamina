#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_21_100::SurfaceParamInternals {

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> BUILDER();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[8]> BUILDER();
#endif
// NOLINTEND

} // namespace SharedTypes::v1_21_100::SurfaceParamInternals
