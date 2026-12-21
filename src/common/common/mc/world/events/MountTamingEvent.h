#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"

struct MountTamingEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef mPassenger;
    ::WeakEntityRef mMount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~MountTamingEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
