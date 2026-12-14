#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace History {

struct NonPlayerComponents {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 72> mUnk789686;
    ::ll::UntypedStorage<8, 56> mUnk1ec0ae;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NonPlayerComponents& operator=(NonPlayerComponents const&);
    NonPlayerComponents();
#endif
    // NOLINTEND
};

} // namespace History
