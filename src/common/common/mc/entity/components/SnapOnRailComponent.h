#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct SnapOnRailComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos     mSnapToPosition;
    ::Vec3         mOriginalEntityPosition;
    ::Block const* mBlock;
    int            mRailDirection;
    bool           mShouldHaltTrack;
    bool           mIsPowerTrack;
    // NOLINTEND
};
