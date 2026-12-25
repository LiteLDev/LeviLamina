#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/ServerWaypoint.h"
#include "mc/world/ServerWaypointGroup.h"
#include "mc/world/WaypointGroup.h"

struct LocatorBarWaypointPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ServerWaypoint::Payload       mPayload;
    ::WaypointGroup::WaypointHandle mHandle;
    ::ServerWaypointGroup::Action   mAction;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~LocatorBarWaypointPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LocatorBarWaypointPayload() = default;

    LocatorBarWaypointPayload(
        ::ServerWaypoint::Payload const&,
        ::WaypointGroup::WaypointHandle const&,
        ::ServerWaypointGroup::Action
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
