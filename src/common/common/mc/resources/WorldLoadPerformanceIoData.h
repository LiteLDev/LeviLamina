#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Resources {

struct WorldLoadPerformanceIoData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk7f022e;
    ::ll::UntypedStorage<4, 4>  mUnk819ff2;
    ::ll::UntypedStorage<8, 8>  mUnk40cd73;
    ::ll::UntypedStorage<4, 4>  mUnk40f695;
    ::ll::UntypedStorage<8, 48> mUnkc1b6a4;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorldLoadPerformanceIoData& operator=(WorldLoadPerformanceIoData const&);
    WorldLoadPerformanceIoData();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
