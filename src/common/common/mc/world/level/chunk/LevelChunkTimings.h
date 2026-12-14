#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/threading/SpinLockImpl.h"
#include "mc/world/level/chunk/ChunkState.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { struct LevelChunkTimingData; }
#if !defined(LL_PLAT_A)
namespace Bedrock::Profiling { class PerfClock; }
#endif
// clang-format on

namespace Bedrock {

class LevelChunkTimings {
public:
    // LevelChunkTimings inner types declare
    // clang-format off
    struct Self;
    // clang-format on

    // LevelChunkTimings inner types define
    using AtomicStateTimes = ::std::array<::std::atomic<int64>, 12>;

    using AtomicTime = ::std::atomic<int64>;

#if !defined(LL_PLAT_A)
    using Clock = ::Bedrock::Profiling::PerfClock;
#endif

    using Lock = ::std::lock_guard<::SpinLockImpl>;

    using LockMutex = ::SpinLockImpl;

    struct Self {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::array<::std::atomic<int64>, 12> mStateTimes;
        ::std::atomic<uint64>                  mNumChanges;
        ::std::atomic<uint64>                  mNumRejectedChanges;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Self() = default;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SpinLockImpl                                      mDataMutex;
    ::std::optional<::Bedrock::LevelChunkTimings::Self> mSelf;
    ::std::atomic<uint64>                               mNumDiscards;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Bedrock::LevelChunkTimingData cloneAllTimingData() const;

    MCNAPI void onStateChange(::ChunkState from, ::ChunkState to);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelChunkTimings() = default;

    ~LevelChunkTimings() = default;
    // NOLINTEND
};

} // namespace Bedrock
