#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/world/level/dimension/DimensionType.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class PacketSender;
class SubChunkPacket;
class SubChunkPos;
class SubChunkRequestSubscriber;
#endif
// clang-format on

class SubChunkRequestManager {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::std::vector<::std::pair<::DimensionType, ::SubChunkPos>> mQueuedRequests;
    ::std::
        unordered_map<::DimensionType, ::std::unordered_map<::SubChunkPos, ::std::vector<::SubChunkRequestSubscriber*>>>
            mActiveSubChunkRequests;
    ::std::unordered_map<::DimensionType, ::std::unordered_map<::SubChunkPos, ::std::chrono::steady_clock::time_point>>
        mActiveSubChunkRequestStartTimes;
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mQueuedRequestsMutex;
    ::std::mutex mActiveRequestsMutex;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~SubChunkRequestManager();

    MCNAPI void completeSubChunkRequest(::SubChunkPacket const& packet);

    MCNAPI bool containsRequesterAtRequest(
        ::DimensionType const&       dimensionType,
        ::SubChunkPos const&         subChunkPosition,
        ::SubChunkRequestSubscriber* requester
    ) const;

    MCNAPI bool isPositionInProgress(::DimensionType const& dimensionType, ::SubChunkPos const& subChunkPosition) const;

    MCNAPI void queueSubChunkRequest(
        ::DimensionType const&       dimensionType,
        ::SubChunkPos const&         subChunkPosition,
        ::SubChunkRequestSubscriber* requester
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void removeSubscriberFromRequests(::SubChunkRequestSubscriber* subscriberToRemove);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void sendSubChunkRequests(
        ::PacketSender*        sender,
        ::SubChunkPos const&   playerSubChunkPosition,
        ::DimensionType const& playerDimension
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    SubChunkRequestManager() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
