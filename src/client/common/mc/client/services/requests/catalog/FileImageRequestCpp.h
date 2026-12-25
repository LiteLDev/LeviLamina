#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace FileImageRequestCpp {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::std::string addImageSizeParams(::std::string const& baseUrl, int w, int h);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string addImageSizeParams(::std::string const& baseUrl, int w, int h);
#endif
// NOLINTEND

} // namespace FileImageRequestCpp
