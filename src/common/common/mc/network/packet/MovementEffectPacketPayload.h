#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/network/packet/PlayerInputTick.h"
#include "mc/world/effect/MovementEffectType.h"

struct MovementEffectPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID     mRuntimeId;
    ::MovementEffectType mEffectType;
    int                  mEffectDuration;
    ::PlayerInputTick    mTick;
    // NOLINTEND
};
