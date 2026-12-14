#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_50 {

struct PhysicsComponentDefinition {
public:
    // member variables
    // NOLINTBEGIN
    bool mHasGravity;
    bool mHasCollision;
    bool mPushTowardsClosestSpace;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool const& DEFAULT_HAS_COLLISION();

    MCNAPI static bool const& DEFAULT_HAS_GRAVITY();

    MCNAPI static bool const& DEFAULT_PUSH_TOWARDS_CLOSEST_SPACE();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50
