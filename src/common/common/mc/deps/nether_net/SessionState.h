#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace NetherNet {

struct SessionState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<1, 1, bool>                        mConnectionActive;
    ::ll::TypedStorage<1, 1, bool>                        mConnecting;
    ::ll::TypedStorage<1, 1, bool>                        mHasSessionError;
    ::ll::TypedStorage<1, 1, bool>                        mUsingRelay;
    ::ll::TypedStorage<8, 8, ::std::chrono::milliseconds> mCurrentRTT;
    ::ll::TypedStorage<8, 8, uint64>                      mBytesSendBuffer;
    ::ll::TypedStorage<8, 8, uint64>                      mTotalBytesSent;
    ::ll::TypedStorage<8, 8, uint64>                      mTotalBytesSentPerSecond;
    ::ll::TypedStorage<8, 8, uint64>                      mTotalBytesReceived;
    ::ll::TypedStorage<8, 8, uint64>                      mTotalPacketsSent;
    ::ll::TypedStorage<8, 8, uint64>                      mTotalPacketsLost;
    ::ll::TypedStorage<4, 4, int>                         mIceConnectionState;
    // NOLINTEND
};

} // namespace NetherNet
