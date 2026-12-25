#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce::VariationHelper {

// functions
// NOLINTBEGIN
MCNAPI ::std::string
getFullVariationName(::std::string const& materialName, ::std::string const& materialVariationName);

MCNAPI bool stripVariation(::std::string& variationName, ::std::string& restOfVariation);

#if defined(LL_PLAT_A)
MCNAPI ::std::vector<::std::string> splitVariationName(::std::string const& fullVariationName);
#endif
// NOLINTEND

} // namespace mce::VariationHelper
