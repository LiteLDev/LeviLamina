#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ServerSoundRuntime {

struct DurationInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkdecaf3;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DurationInfo& operator=(DurationInfo const&);
    DurationInfo();
#endif
    // NOLINTEND
};

} // namespace ServerSoundRuntime
