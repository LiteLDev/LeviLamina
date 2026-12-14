#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

struct OnlineStreamConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk1ceec7;
    ::ll::UntypedStorage<8, 8> mUnk7d0287;
    ::ll::UntypedStorage<4, 4> mUnked2086;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OnlineStreamConfig& operator=(OnlineStreamConfig const&);
    OnlineStreamConfig();
#endif
    // NOLINTEND
};

} // namespace Audio
