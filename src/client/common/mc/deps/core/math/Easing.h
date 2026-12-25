#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/EasingType.h"

namespace Easing {

// functions
// NOLINTBEGIN
MCNAPI ::EasingType getEasingTypeFromString(::std::string const& easingName);

#if defined(LL_PLAT_A)
MCNAPI auto getEasingFunction(::EasingType const easingType) -> float (*)(float, float, float);

MCNAPI ::std::string_view getStringFromEasingType(::EasingType easingType);
#endif
// NOLINTEND

} // namespace Easing
