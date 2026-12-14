#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/Paddle.h"
#include "mc/world/level/Tick.h"

struct BoatPaddleComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::Paddle, 2> mPaddles;
    ::Tick                    mLocalTick;
    // NOLINTEND
};
