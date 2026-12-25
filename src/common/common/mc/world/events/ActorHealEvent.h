#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/world/actor/ActorHealCause.h"

struct ActorHealEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef  mEntity;
    ::ActorHealCause mCause;
    float            mHealing;
    // NOLINTEND
};
