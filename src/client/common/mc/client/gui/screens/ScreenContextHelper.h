#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class IClientInstance;
#endif
class ScreenContext;
// clang-format on

namespace ScreenContextHelper {

// functions
// NOLINTBEGIN
MCNAPI ::ScreenContext makeScreenContextAlphaOverride(::ScreenContext& screenContext, float a);

#if defined(LL_PLAT_A)
MCNAPI ::ScreenContext makeScreenContext(::IClientInstance& client, float a);
#endif
// NOLINTEND

} // namespace ScreenContextHelper
