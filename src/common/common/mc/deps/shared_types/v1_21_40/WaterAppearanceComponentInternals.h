#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_21_40::WaterAppearanceComponentInternals {

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> SURFACE_COLOR();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[14]> SURFACE_COLOR();
#endif

#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> SURFACE_OPACITY();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[16]> SURFACE_OPACITY();
#endif
// NOLINTEND

} // namespace SharedTypes::v1_21_40::WaterAppearanceComponentInternals
