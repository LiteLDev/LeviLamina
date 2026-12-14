#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_120 {

struct MeleeAttackBaseGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                    mAttackTypes;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger mOnAttack;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger mOnKill;
    float                                            mCooldownTime;
    float                                            mMeleeFov;
    float                                            mMaxRotationX;
    float                                            mMaxHeadRotationY;
    int                                              mRandomStopInterval;
    bool                                             mAttackOnce;
    bool                                             mCanSpreadOnFire;
    bool                                             mRequireCompletePath;
    bool                                             mTrackTarget;
    bool                                             mHijackMountNavigation;
    float                                            mMinPathTime;
    float                                            mMaxPathTime;
    float                                            mPathFailTimeIncrease;
    float                                            mInnerBoundaryTimeIncrease;
    float                                            mOuterBoundaryTimeIncrease;
    float                                            mPathInnerBoundary;
    float                                            mPathOuterBoundary;
    float                                            mSpeedMultiplier;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MeleeAttackBaseGoalDefinition(::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition const&);

    MCNAPI MeleeAttackBaseGoalDefinition(::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition&&);

    MCNAPI ~MeleeAttackBaseGoalDefinition();

    MCNAPI ::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition&
    operator=(::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition const&);

    MCNAPI ::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition&
    operator=(::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition&&);

    MCNAPI bool operator==(::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition const&) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MeleeAttackBaseGoalDefinition();
#endif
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

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition const&);

    MCNAPI void* $constructor(::SharedTypes::v1_21_120::MeleeAttackBaseGoalDefinition&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_120
