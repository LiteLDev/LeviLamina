#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/position_trackingdb/ResultCode.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class Level;
class LevelStorage;
class PositionTrackingDBClientRequestPacket;
class PositionTrackingId;
class Scheduler;
class TaskGroup;
namespace PositionTrackingDB { class CacheManager; }
namespace PositionTrackingDB { class TrackingRecord; }
#if defined(LL_PLAT_A)
struct DimensionType;
#endif
// clang-format on

namespace PositionTrackingDB {

class PositionTrackingDBServer : public ::std::enable_shared_from_this<::PositionTrackingDB::PositionTrackingDBServer> {
public:
    // member variables
    // NOLINTBEGIN
    ::Level&                                              mLevel;
    ::Scheduler&                                          mCallbackContext;
    ::LevelStorage&                                       mLevelStorage;
    ::std::unique_ptr<::TaskGroup>                        mAsyncTaskGroup;
    ::std::unique_ptr<::PositionTrackingDB::CacheManager> mLocalCache;
    ::std::vector<::PositionTrackingDB::TrackingRecord*>  mPendingUpdateQueue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PositionTrackingDBServer(::Level& level, ::Scheduler& callbackContext);

    MCNAPI ~PositionTrackingDBServer();

#if defined(LL_PLAT_A)
    MCNAPI void _addRecordToPendingUpdateQueue(::PositionTrackingDB::TrackingRecord* record);
#endif

    MCNAPI void
    _beginWriteTrackingRecordToLevelStorage(::PositionTrackingDB::TrackingRecord const* record, bool forceWrite);

    MCNAPI void _broadcastUpdateToClients(::PositionTrackingDB::TrackingRecord const* record);

    MCNAPI void _initializeNewPositionTrackerId(::PositionTrackingId& inOut, bool writeToPersistent);

#if defined(LL_PLAT_A)
    MCNAPI ::PositionTrackingId createTracker(::BlockPos const& positionToTrack, ::DimensionType const& dimension);
#endif

    MCNAPI ::PositionTrackingDB::ResultCode destroyTracker(::PositionTrackingId const& id, bool forceLocalCacheEntry);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::PositionTrackingDB::ResultCode findTracker(
        ::PositionTrackingId const&            id,
        ::PositionTrackingDB::TrackingRecord** outRecord
    );

    MCNAPI void onReceivePacket(::PositionTrackingDBClientRequestPacket const& packet);

    MCNAPI bool tick();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PositionTrackingDBServer& operator=(PositionTrackingDBServer const&);
    PositionTrackingDBServer();
    PositionTrackingDBServer(PositionTrackingDBServer const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Level& level, ::Scheduler& callbackContext);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace PositionTrackingDB
