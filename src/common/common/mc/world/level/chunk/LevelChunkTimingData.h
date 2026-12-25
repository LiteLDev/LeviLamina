#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Profiling { class PerfClock; }
// clang-format on

namespace Bedrock {

struct LevelChunkTimingData {
public:
    // LevelChunkTimingData inner types define
#if !defined(LL_PLAT_A)
    using Clock = ::Bedrock::Profiling::PerfClock;
#endif

    using StateTimes = ::std::array<
        ::std::chrono::time_point<
            ::Bedrock::Profiling::PerfClock,
            ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>>,
        12>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::array<
        ::std::chrono::time_point<
            ::Bedrock::Profiling::PerfClock,
            ::std::chrono::duration<int64, ::std::ratio<1, 1000000000000000000>>>,
        12>
        mStateTimes;
    // NOLINTEND
};

} // namespace Bedrock
