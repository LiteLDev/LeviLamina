#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/world/level/ChunkPos.h"

// auto generated forward declare list
// clang-format off
class Level;
class LevelChunk;
namespace Bedrock::Threading { class Mutex; }
// clang-format on

class ChunkRecyclerTelemetryData : public ::Bedrock::EnableNonOwnerReferences {
public:
    // ChunkRecyclerTelemetryData inner types declare
    // clang-format off
    class TaskInfo;
    class TimeAccumulator;
    struct BucketContext;
    struct ChunkData;
    // clang-format on

    // ChunkRecyclerTelemetryData inner types define
    enum class Bucket : int {
        GenTimeSavedByCacheSize100   = 0,
        GenTimeSavedByCacheSize250   = 1,
        GenTimeSavedByCacheSize500   = 2,
        GenTimeSavedByCacheSize1000  = 3,
        GenTimeSavedByCacheSize2000  = 4,
        GenTimeSavedByCacheSize5000  = 5,
        GenTimeSavedByCacheSize10000 = 6,
        GenTimeSavedByCacheSize20000 = 7,
        GenTimeSavedByCacheSize50000 = 8,
        GenTimeSavedByCacheSizeINF   = 9,
        Count                        = 10,
    };

    class TaskInfo : public ::ll::IndirectReturn<TaskInfo> {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::chrono::steady_clock::time_point mTimeStart;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        TaskInfo() = default;
        // NOLINTEND
    };

    class TimeAccumulator : public ::ll::IndirectReturn<TimeAccumulator> {
    public:
        // member variables
        // NOLINTBEGIN
        uint64 mNanoseconds;
        // NOLINTEND
    };

    struct BucketContext {
    public:
        // member variables
        // NOLINTBEGIN
        ::ChunkRecyclerTelemetryData::Bucket          mBucket;
        ::std::string                                 mName;
        ::ChunkRecyclerTelemetryData::TimeAccumulator mTimeAccumulator;
        ::std::function<bool(int64)>                  isInRangeInclusive;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        MCNAPI BucketContext(::ChunkRecyclerTelemetryData::BucketContext const&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        BucketContext& operator=(BucketContext const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        MCNAPI void* $constructor(::ChunkRecyclerTelemetryData::BucketContext const&);
#endif
        // NOLINTEND
    };

    struct ChunkData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ChunkRecyclerTelemetryData::TimeAccumulator mTimeAccumulator;
        int64                                         mSequence;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ChunkRecyclerTelemetryData::BucketContext>      mTimeBuckets;
    ::std::map<::ChunkPos, ::ChunkRecyclerTelemetryData::ChunkData> mChunkCache;
    ::ChunkRecyclerTelemetryData::TimeAccumulator                   mTotalTime;
    uint64                                                          mDeletedChunks;
    uint64                                                          mGeneratedChunks;
    bool                                                            mIsLocked;
    bool                                                            mIsLevelStarted;
    ::std::chrono::steady_clock::time_point                         mLevelStartTime;
    ::std::chrono::nanoseconds                                      mDuration;
    ::std::mutex                                                    mMutex;
    int                                                             mCurrentTick;
    uint64                                                          mOuterUpdateCount;
    uint64                                                          mInnerUpdateCount;
    uint64                                                          mChunkRadiusSum;
    uint64                                                          mOverworldPlayerSum;
    uint64                                                          mMaximumOverworldPlayers;
    uint64                                                          mActiveOverworldChunksSum;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ChunkRecyclerTelemetryData() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI ChunkRecyclerTelemetryData();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void _reset();
#endif

    MCNAPI void endLevel(::Level& level);

    MCNAPI void recordChunkDeleted(::LevelChunk const& lc);

    MCNAPI void startLevel(::Level const& level);

    MCNAPI void tickLevel(::Level const& level);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ChunkRecyclerTelemetryData() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
