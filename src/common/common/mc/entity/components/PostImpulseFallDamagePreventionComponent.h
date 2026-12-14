#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/entity/components/ImpulseOrigin.h"

struct PostImpulseFallDamagePreventionComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ImpulseOrigin mImpulseOrigin;
    float           mKnockbackStartYCoordinate;
    uint            mTicksAfterAddition;
    ::Vec3          mImpulseDirection;
    float           mImpulseMagnitude;
    // NOLINTEND
};
