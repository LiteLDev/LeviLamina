#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_40 { struct RangedAttackGoalDefinition; }
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_50 {

struct RangedAttackGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // RangedAttackGoalDefinition inner types define
    enum class InRangeMovementMode : int {
        HoldPosition = 0,
        FollowTarget = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                                                      mBurstShots;
    float                                                                    mTargetInSightTime;
    float                                                                    mBurstCooldownTime;
    float                                                                    mChargeReadyTime;
    float                                                                    mChargeReloadTime;
    ::SharedTypes::FloatRange                                                mReloadTime;
    ::SharedTypes::FloatRange                                                mAttackRange;
    float                                                                    mMaxRotationX;
    float                                                                    mMaxHeadRotationY;
    float                                                                    mRangedFov;
    float                                                                    mSpeedMultiplier;
    bool                                                                     mSetPersistent;
    bool                                                                     mSwing;
    ::SharedTypes::v1_26_50::RangedAttackGoalDefinition::InRangeMovementMode mInRangeMovementMode;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::SharedTypes::v1_26_50::RangedAttackGoalDefinition const&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_A)
    MCNAPI static void upgrade(
        ::SharedTypes::v1_26_40::RangedAttackGoalDefinition const& oldDef,
        ::SharedTypes::v1_26_50::RangedAttackGoalDefinition&       newDef
    );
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

} // namespace SharedTypes::v1_26_50
