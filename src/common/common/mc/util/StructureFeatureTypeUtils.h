#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Experiments;
#endif
class HashedString;
// clang-format on

namespace StructureFeatureTypeUtils {

// functions
// NOLINTBEGIN
MCNAPI int getVanillaFeatureTypeIndex_DEPRECATED(::HashedString const& type);

#if defined(LL_PLAT_A)
MCNAPI bool isFeatureTypeAllowedForExperiments(::HashedString, ::Experiments const&);
#endif
// NOLINTEND

} // namespace StructureFeatureTypeUtils
