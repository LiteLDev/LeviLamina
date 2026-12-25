#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace StructureFeatureTypeNames {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI)::std::map<::std::string, ::std::string> const& getFeatureNameAliasesMap();

#if defined(LL_PLAT_A)
MCNAPI ::std::string const& dealiasFeatureName(::std::string const& aliasedFeatureName);
#endif
// NOLINTEND

} // namespace StructureFeatureTypeNames
