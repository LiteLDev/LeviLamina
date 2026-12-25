#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock::Resources { struct WorldLoadPerformanceData; }
#endif
// clang-format on

namespace Bedrock::Resources {

class WorldLoadPerformanceRecord {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(528, 504)> mUnk7fbb5b;
    ::ll::UntypedStorage<1, 1>                       mUnkee41ee;
    ::ll::UntypedStorage<8, 24>                      mUnk3bc3ef;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void recordPerformance(::Bedrock::Resources::WorldLoadPerformanceData const& data);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorldLoadPerformanceRecord& operator=(WorldLoadPerformanceRecord const&);
    WorldLoadPerformanceRecord();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
