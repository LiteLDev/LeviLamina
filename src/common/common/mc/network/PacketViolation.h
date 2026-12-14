#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/MinecraftPacketIds.h"
#include "mc/network/PacketViolationResponse.h"

struct PacketViolation {
public:
    // member variables
    // NOLINTBEGIN
    uint                                    mTotalCount;
    float                                   mTotalScore;
    ::MinecraftPacketIds                    mLastPacketId;
    ::std::optional<::std::error_code>      mLastResult;
    ::PacketViolationResponse               mLastResponse;
    ::std::chrono::steady_clock::time_point mLastViolationTime;
    // NOLINTEND
};
