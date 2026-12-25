#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/network/packet/PlayerAuthInputPacket.h"

struct ServerPlayerCurrentMovementComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::PlayerAuthInputPacket mCurrentUpdate;
    ::Vec3                  mOldPosition;
    ::Vec2                  mPrevRotation;
    ::Vec2                  mNewRotation;
    bool                    mShouldCorrectForSneaking;
    // NOLINTEND
};
