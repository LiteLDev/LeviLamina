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

#if !defined(LL_PLAT_A)
    NetworkStackLatencyPacketPayload(::std::chrono::steady_clock::time_point, bool);
#endif

#if defined(LL_PLAT_A)
    NetworkStackLatencyPacketPayload(::std::chrono::steady_clock::time_point const, bool const);
#endif
    // NOLINTEND
};
