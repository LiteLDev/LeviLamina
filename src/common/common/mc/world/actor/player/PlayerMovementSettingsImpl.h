#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PlayerMovementSettingsImpl {

// functions
// NOLINTBEGIN
MCNAPI bool _isServerAuthBlockBreakingEnabled();

#if !defined(LL_PLAT_S)
MCNAPI bool _isStrictDismount();

MCNAPI bool _isStrictEntityInteractions();

MCNAPI bool _isStrictMovement();
#endif
// NOLINTEND

} // namespace PlayerMovementSettingsImpl
