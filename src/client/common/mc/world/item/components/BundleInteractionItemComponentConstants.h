#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace BundleInteractionItemComponentConstants {

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::add_lvalue_reference_t<char const[]> controllerAddToBundle();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<char const[35]> controllerAddToBundle();
#endif

MCNAPI ::std::add_lvalue_reference_t<char const[39]> controllerPlaceFromBundle();

MCNAPI ::std::add_lvalue_reference_t<char const[38]> controllerTakeFromBundle();
// NOLINTEND

} // namespace BundleInteractionItemComponentConstants
