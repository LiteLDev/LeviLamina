#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_21_40::FogAppearanceComponentInternals {

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[]> FOG_IDENTIFIER();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[15]> FOG_IDENTIFIER();
#endif
// NOLINTEND

} // namespace SharedTypes::v1_21_40::FogAppearanceComponentInternals
