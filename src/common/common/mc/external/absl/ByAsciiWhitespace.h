#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

class ByAsciiWhitespace {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::string_view Find(::std::string_view text, uint64 pos) const;
#endif
    // NOLINTEND
};

} // namespace absl
