#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorRuntimeID.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

struct MotionPredictionHintsPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID mRuntimeId;
    ::Vec3           mMotion;
    bool             mOnGround;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MotionPredictionHintsPacketPayload() = default;

    explicit MotionPredictionHintsPacketPayload(::Actor const&);
    // NOLINTEND
};
