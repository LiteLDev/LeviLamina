#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Resources {

struct WorldLoadPerformanceCacheState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk1ebe7b;
    ::ll::UntypedStorage<1, 1> mUnkcbc955;
    ::ll::UntypedStorage<1, 1> mUnk2bbe8c;
    ::ll::UntypedStorage<8, 8> mUnk627813;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorldLoadPerformanceCacheState& operator=(WorldLoadPerformanceCacheState const&);
    WorldLoadPerformanceCacheState();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
