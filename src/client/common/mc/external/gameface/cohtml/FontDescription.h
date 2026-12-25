#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

struct FontDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkea99b0;
    ::ll::UntypedStorage<1, 1> mUnkc5ccba;
    ::ll::UntypedStorage<1, 1> mUnk14d406;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FontDescription& operator=(FontDescription const&);
    FontDescription();
#endif
    // NOLINTEND
};

} // namespace cohtml
