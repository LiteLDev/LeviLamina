#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace FeatureLoading { struct VersionInfo; }
// clang-format on

namespace FeatureLoading {

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::FeatureLoading::VersionInfo const[]> FeatureVersionToFormatMap();
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::add_lvalue_reference_t<::FeatureLoading::VersionInfo const[6]> FeatureVersionToFormatMap();
#endif
// NOLINTEND

} // namespace FeatureLoading
