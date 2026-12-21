#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/vanilla_components/utilities/CollisionShapes.h"
#include "mc/world/phys/AABB.h"

struct RewindCollisionShapesComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3            mFetchedPosition;
    ::CollisionShapes mCollisionShapes;
    ::AABB            mMoveCollisionLastFetchedBox;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RewindCollisionShapesComponent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
