#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/entity/enums/RewindType.h"
#include "mc/network/packet/PlayerInputTick.h"

struct CorrectPlayerMovePredictionPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3                 mPos;
    ::Vec3                 mPosDelta;
    ::Vec2                 mVehicleRotation;
    ::std::optional<float> mVehicleAngularVelocity;
    ::PlayerInputTick      mTick;
    bool                   mOnGround;
    ::RewindType           mPredictionType;
    // NOLINTEND
};
