#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"

struct ActorHealthChangedEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef mEntity;
    float           mOldValue;
    float           mNewValue;
    // NOLINTEND
};
