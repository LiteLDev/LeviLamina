#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

struct ExpDigits {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk609534;
    ::ll::UntypedStorage<1, 6> mUnkb20ab1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ExpDigits& operator=(ExpDigits const&);
    ExpDigits();
#endif
    // NOLINTEND
};

} // namespace absl
