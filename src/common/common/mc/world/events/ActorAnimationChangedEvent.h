#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/entity/components/AnimationEventState.h"
#include "mc/entity/components/AnimationEventType.h"

struct ActorAnimationChangedEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef       mEntity;
    ::AnimationEventType  mType;
    ::AnimationEventState mState;
    // NOLINTEND
};
