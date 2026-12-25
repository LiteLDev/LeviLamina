#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/world/level/chunk/AverageTracker.h"
#include "mc/world/level/chunk/RollingAverageTracker.h"

// auto generated forward declare list
// clang-format off
class DebuggerStat;
class DebuggerStatCollector;
// clang-format on

struct ServerPerformanceData : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::AverageTracker                           mServerMainLoopTime;
    ::AverageTracker                           mServerUpdateTime;
    ::AverageTracker                           mServerGameTickTime;
    ::AverageTracker                           mServerRealtimeTickTime;
    ::AverageTracker                           mServerNetworkHandlingTime;
    ::AverageTracker                           mSubChunkRequestNetworkHandlingTime;
    ::AverageTracker                           mBlobCacheNetworkHandlingTime;
    ::std::map<uint64, ::AverageTracker>       mNetworkChunkPublisherTime;
    ::AverageTracker                           mCoroutineTime;
    ::RollingAverageTracker                    mServerLevelTickTime;
    ::RollingAverageTracker                    mServerScriptTickTime;
    ::RollingAverageTracker                    mServerScriptJobTime;
    ::std::unique_ptr<::DebuggerStatCollector> mScriptStatCollector;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerPerformanceData() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ServerPerformanceData();

    MCNAPI void _collectScriptStats(
        ::DebuggerStat& serverTickStats,
        uint64          currentTick,
        uint64          lastCollectedTick,
        uint64          collectionFrequency
    ) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::DebuggerStat
    _perfDataToStats(::std::string const& name, uint64 tickCount, ::RollingAverageTracker const& tracker);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
