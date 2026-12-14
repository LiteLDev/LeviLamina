#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct NetworkStackLatencyPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::chrono::steady_clock::time_point mCreateTime;
    bool                                    mFromServer;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NetworkStackLatencyPacketPayload() = default;

    NetworkStackLatencyPacketPayload(::std::chrono::steady_clock::time_point const, bool const);
    // NOLINTEND
};
