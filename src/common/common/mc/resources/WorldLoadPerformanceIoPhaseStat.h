#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Resources {

struct WorldLoadPerformanceIoPhaseStat {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk9b8dbc;
    ::ll::UntypedStorage<8, 8> mUnk436943;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorldLoadPerformanceIoPhaseStat& operator=(WorldLoadPerformanceIoPhaseStat const&);
    WorldLoadPerformanceIoPhaseStat();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
