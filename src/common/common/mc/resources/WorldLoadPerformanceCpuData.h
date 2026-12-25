#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Resources {

struct WorldLoadPerformanceCpuData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk8f4e2d;
    ::ll::UntypedStorage<8, 8> mUnkd94112;
    ::ll::UntypedStorage<4, 4> mUnk7a98ee;
    ::ll::UntypedStorage<8, 8> mUnk1513a8;
    ::ll::UntypedStorage<4, 4> mUnk6a88cc;
    ::ll::UntypedStorage<4, 4> mUnk1422a4;
    ::ll::UntypedStorage<4, 4> mUnkdcc7cb;
    ::ll::UntypedStorage<8, 8> mUnkb8a3a1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorldLoadPerformanceCpuData& operator=(WorldLoadPerformanceCpuData const&);
    WorldLoadPerformanceCpuData();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
