#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_40 {

struct RangedAttackGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    int                       mBurstShots;
    float                     mTargetInSightTime;
    float                     mBurstCooldownTime;
    float                     mChargeReadyTime;
    float                     mChargeReloadTime;
    ::SharedTypes::FloatRange mReloadTime;
    float                     mAttackRadius;
    float                     mAttackRadiusMin;
    float                     mMaxRotationX;
    float                     mMaxHeadRotationY;
    float                     mRangedFov;
    float                     mSpeedMultiplier;
    bool                      mSetPersistent;
    bool                      mSwing;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::SharedTypes::v1_26_40::RangedAttackGoalDefinition const&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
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
