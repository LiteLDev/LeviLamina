#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace NetherNet {

struct SessionState {
public:
    // member variables
    // NOLINTBEGIN
    bool                        mConnectionActive;
    bool                        mConnecting;
    bool                        mHasSessionError;
    bool                        mUsingRelay;
    ::std::chrono::milliseconds mCurrentRTT;
    uint64                      mBytesSendBuffer;
    uint64                      mTotalBytesSent;
    uint64                      mTotalBytesSentPerSecond;
    uint64                      mTotalBytesReceived;
    uint64                      mTotalPacketsSent;
    uint64                      mTotalPacketsLost;
    int                         mIceConnectionState;
    // NOLINTEND
};

} // namespace NetherNet
