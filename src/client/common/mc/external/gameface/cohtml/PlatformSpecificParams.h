#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

struct PlatformSpecificParams {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 8> mUnkaa381e;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlatformSpecificParams() = default;
    // NOLINTEND
};

} // namespace cohtml
