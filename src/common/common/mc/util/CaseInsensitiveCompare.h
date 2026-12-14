#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Util {

struct CaseInsensitiveCompare {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator()(::std::string_view a, ::std::string_view b) const;
#endif
    // NOLINTEND
};

} // namespace Util
