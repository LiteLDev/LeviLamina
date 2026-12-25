#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ClimateUtils { struct Parameter; }
namespace ClimateUtils { struct TargetSpace; }
// clang-format on

namespace ClimateUtils {

// functions
// NOLINTBEGIN
MCNAPI int64 squareDistance(
    ::std::array<::ClimateUtils::Parameter, 7> const& parameterSpace,
    ::ClimateUtils::TargetSpace const&                target
);

#if !defined(LL_PLAT_A)
MCNAPI int64 quantizeIn(float value);
#endif
// NOLINTEND

} // namespace ClimateUtils
