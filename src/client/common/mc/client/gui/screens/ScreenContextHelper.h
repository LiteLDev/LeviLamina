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
#if defined(LL_PLAT_C)
MCNAPI ::ScreenContext makeScreenContextAlphaOverride(::ScreenContext& screenContext, float a);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::ScreenContext makeScreenContextAlphaOverride(::ScreenContext& screenContext, float const a);

MCNAPI ::ScreenContext makeScreenContext(::IClientInstance& client, float const a);
#endif
// NOLINTEND

} // namespace ScreenContextHelper
