#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct BitrateAllocationLimits {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkbf6166;
    ::ll::UntypedStorage<8, 8> mUnk8ce422;
    ::ll::UntypedStorage<8, 8> mUnk13711d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BitrateAllocationLimits& operator=(BitrateAllocationLimits const&);
    BitrateAllocationLimits();
#endif
    // NOLINTEND
};

} // namespace webrtc
