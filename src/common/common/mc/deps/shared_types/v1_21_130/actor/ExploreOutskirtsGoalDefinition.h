#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_130 {

struct ExploreOutskirtsGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    int    mNextXZDistance;
    int    mNextYDistance;
    float  mMinimumWaitTimeSeconds;
    float  mMaximumWaitTimeSeconds;
    float  mMaximumTravelTimeSeconds;
    float  mSpeedModifier;
    float  mExploreDistance;
    float  mMinimumPerimeter;
    float  mMinimumDistanceFromTarget;
    float  mWaitTimerRatio;
    ::Vec3 mDistanceFromBoundary;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Vec3 const& DEFAULT_DISTANCE_FROM_BOUNDARY();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_130
