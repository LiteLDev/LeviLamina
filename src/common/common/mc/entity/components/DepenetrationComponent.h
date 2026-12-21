#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
class AABB;
// clang-format on

struct DepenetrationComponent {
public:
    // DepenetrationComponent inner types define
    enum class Bit : int {
        IsAlwaysOneWayCollision = 0,
        WasPenetratingLastFrame = 1,
        IsStuckInCollider       = 2,
        IsStuckItem             = 3,
        PushTowardsClosestSpace = 4,
        Count                   = 5,
    };

    using Bitset = ::std::bitset<5>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::bitset<5>        mBits;
    ::Vec3                  mMinDepenetration;
    ::std::vector<::AABB>   mOneWayPhysicsBlocks;
    ::std::optional<::Vec3> mTemporaryOverride;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~DepenetrationComponent();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
