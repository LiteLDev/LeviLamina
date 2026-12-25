#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"

struct ActorAttackEvent {
public:
    // ActorAttackEvent inner types define
    enum class AttackType : int {
        Melee  = 0,
        Ranged = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef                mEntity;
    ::WeakEntityRef                mTarget;
    int                            mDamage;
    ::ActorAttackEvent::AttackType mAttackType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ActorAttackEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
