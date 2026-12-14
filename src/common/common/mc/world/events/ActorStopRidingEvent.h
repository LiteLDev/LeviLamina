#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"

struct ActorStopRidingEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef mPassenger;
    ::WeakEntityRef mVehicle;
    bool            exitFromPassenger;
    bool            actorIsBeingDestroyed;
    bool            switchingVehicles;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ActorStopRidingEvent();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
