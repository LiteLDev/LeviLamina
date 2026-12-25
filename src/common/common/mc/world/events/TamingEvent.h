#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"

struct TamingEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef mActor;
    ::WeakEntityRef mTamingActor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~TamingEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
