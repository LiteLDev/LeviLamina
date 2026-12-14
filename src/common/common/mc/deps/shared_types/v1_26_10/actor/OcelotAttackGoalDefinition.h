#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"

namespace SharedTypes::v1_26_10 {

struct OcelotAttackGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float mCooldownTime;
    float mMaxHeadRotationX;
    float mMaxHeadRotationY;
    float mMaxDistance;
    float mMaxSneakRange;
    float mMaxSprintRange;
    float mReachMultiplier;
    float mSneakSpeedModifier;
    float mSprintSpeedModifier;
    float mWalkSpeedModifier;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& COOLDOWN_TIME_PROP_NAME();

    MCNAPI static ::std::string_view const& MAX_DISTANCE_PROP_NAME();

    MCNAPI static ::std::string_view const& MAX_HEAD_ROTATION_X_PROP_NAME();

    MCNAPI static ::std::string_view const& MAX_HEAD_ROTATION_Y_PROP_NAME();

    MCNAPI static ::std::string_view const& MAX_SNEAK_RANGE_PROP_NAME();

    MCNAPI static ::std::string_view const& MAX_SPRINT_RANGE_PROP_NAME();

    MCNAPI static ::std::string_view const& NAME();

    MCNAPI static ::std::string_view const& REACH_MULTIPLIER_PROP_NAME();

    MCNAPI static ::std::string_view const& SNEAK_SPEED_MULTIPLIER_PROP_NAME();

    MCNAPI static ::std::string_view const& SPRINT_SPEED_MULTIPLIER_PROP_NAME();

    MCNAPI static ::std::string_view const& WALK_SPEED_MULTIPLIER_PROP_NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_10
