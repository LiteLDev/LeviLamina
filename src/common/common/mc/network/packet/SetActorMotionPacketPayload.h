#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorRuntimeID.h"
#include "mc/network/packet/PlayerInputTick.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

struct SetActorMotionPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID  mRuntimeId;
    ::Vec3            mMotion;
    ::PlayerInputTick mTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SetActorMotionPacketPayload(::Actor const& entity);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SetActorMotionPacketPayload() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Actor const& entity);
    // NOLINTEND
};
