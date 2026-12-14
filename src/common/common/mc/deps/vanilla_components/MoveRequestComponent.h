#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/vanilla_components/utilities/CollisionShapes.h"
#include "mc/world/phys/AABB.h"

struct MoveRequestComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::AABB            mOriginalAABBShape;
    ::AABB            mMoveCollisionLastFetchedBox;
    ::Vec3            mPreCollisionSpeed;
    ::Vec3            mSpeed;
    ::Vec3            mMaxDepenetration;
    bool              mIsPenetrating;
    bool              mSneaking;
    ::CollisionShapes mCollisionShapes;
    ::Vec2            mPreviousHorizontalDelta;
    // NOLINTEND
};
