#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_26_40 {

struct FloatWanderGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    int                       mXZDist;
    int                       mYDist;
    float                     mYOffset;
    bool                      mMustReach;
    bool                      mRandomReselect;
    bool                      mUseHomePositionRestriction;
    ::SharedTypes::FloatRange mFloatDuration;
    bool                      mFloatWanderHasMoveControl;
    int                       mSurfaceXZDist;
    int                       mSurfaceYDist;
    bool                      mAdditionalCollisionBuffer;
    bool                      mNavigateAroundSurface;
    bool                      mAllowNavigatingThroughLiquids;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40
