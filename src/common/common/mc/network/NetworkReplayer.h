#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/network/NetworkSessionOwner.h"
#include "mc/network/PacketReplayNetworkHandler.h"

// auto generated inclusion list
#include "mc/deps/application/AppPlatformListener.h"
#include "mc/util/Random.h"

// auto generated forward declare list
// clang-format off
class ClientNetworkSystem;
class NetworkSessionOwner;
class PacketReplayNetworkHandler;
class Scheduler;
namespace Bedrock::Http { class DispatcherInterface; }
// clang-format on

class NetworkReplayer : public ::AppPlatformListener {
public:
    // member variables
    // NOLINTBEGIN
    ::std::chrono::milliseconds                             mPingIntervals;
    ::std::unique_ptr<::Scheduler>                          mScheduler;
    ::std::shared_ptr<::Bedrock::Http::DispatcherInterface> mHttpDispatcher;
    ::std::unique_ptr<::NetworkSessionOwner>                mNetworkSessionOwner;
    ::std::unique_ptr<::ClientNetworkSystem>                mNetwork;
    ::std::unique_ptr<::PacketReplayNetworkHandler>         mPacketReplayNetworkHandler;
    ::std::vector<int64>                                    mLatencyTimePointsMS;
    ::std::chrono::steady_clock::time_point                 mLastLatencyPacketSentAt;
    ::std::chrono::steady_clock::time_point                 mLastReplayPacketSentAt;
    ::Random                                                mRandom;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NetworkReplayer() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NetworkReplayer() = default;
    // NOLINTEND
};
