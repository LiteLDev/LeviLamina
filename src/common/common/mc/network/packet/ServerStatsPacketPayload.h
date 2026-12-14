#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ServerStatsPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    float mServerTime;
    float mNetworkTime;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerStatsPacketPayload() = default;

    ServerStatsPacketPayload(float, float);
    // NOLINTEND
};
