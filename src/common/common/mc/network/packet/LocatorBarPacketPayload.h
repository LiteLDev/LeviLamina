#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/LocatorBarWaypointPayload.h"

struct LocatorBarPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::LocatorBarWaypointPayload> mWaypoints;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~LocatorBarPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LocatorBarPacketPayload() = default;

    explicit LocatorBarPacketPayload(::std::vector<::LocatorBarWaypointPayload>);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
