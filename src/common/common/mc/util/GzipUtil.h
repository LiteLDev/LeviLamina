#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core::GzipUtil {

// functions
// NOLINTBEGIN
MCNAPI bool decompress(::std::string const& compressedData, ::std::string& uncompressedData);

#if defined(LL_PLAT_A)
MCNAPI bool compress(::std::string const& uncompressedData, ::std::string& compressedData);
#endif
// NOLINTEND

} // namespace Core::GzipUtil
