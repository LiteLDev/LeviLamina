#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::platform {

struct FramePacingStatistics {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkf50a34;
    ::ll::UntypedStorage<8, 8> mUnkc42ca0;
    ::ll::UntypedStorage<8, 8> mUnkf824e0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FramePacingStatistics& operator=(FramePacingStatistics const&);
    FramePacingStatistics();
#endif
    // NOLINTEND
};

} // namespace dragon::platform
