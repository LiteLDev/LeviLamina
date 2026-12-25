#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace TabButtonType {

// static variables
// NOLINTBEGIN
MCNAPI ::std::string const& NAV_BUTTON_FILL_STYLED_CONTROL_ID();

#if defined(LL_PLAT_C)
MCNAPI ::std::string const& NAV_BUTTON_FILL_STYLED_MC10_CONTROL_ID();

MCNAPI ::std::string const& NAV_BUTTON_STANDARD_STYLED_CONTROL_ID();

MCNAPI ::std::string const& NAV_BUTTON_STANDARD_STYLED_MC10_CONTROL_ID();
#endif
// NOLINTEND

} // namespace TabButtonType
