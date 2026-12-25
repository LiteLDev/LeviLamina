#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Identity::Strategies {

struct RetryState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk10af59;
    ::ll::UntypedStorage<8, 8> mUnke93d48;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RetryState& operator=(RetryState const&);
    RetryState();
#endif
    // NOLINTEND
};

} // namespace Identity::Strategies
