#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

namespace EntityAttack {

struct TargetedActorInput {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor* mSelectedTarget;
    ::Vec3   mHitPosition;
    // NOLINTEND
};

} // namespace EntityAttack
