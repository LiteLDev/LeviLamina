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
    MCNAPI ~ActorStopRidingEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
