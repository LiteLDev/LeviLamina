#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"
#include "mc/deps/shared_types/v1_21_120/actor/EntityTypes.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_21_120 {

struct AvoidMobTypeGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    bool                                             mIgnoreVisibility;
    int                                              mAvoidTargetPositionDistanceXZ;
    int                                              mAvoidTargetPositionDistanceY;
    float                                            mMaximumDistance;
    float                                            mMaximumFlee;
    float                                            mProbabilityPerStrength;
    float                                            mRiverSpeedModifier;
    float                                            mSprintDistance;
    float                                            mSprintSpeedModifier;
    float                                            mWalkSpeedModifier;
    bool                                             mRemoveTarget;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger mOnEscapeTrigger;
    ::SharedTypes::Legacy::LevelSoundEvent           mSoundEvent;
    ::SharedTypes::FloatRange                        mSoundIntervalRange;
    ::SharedTypes::v1_21_120::EntityTypes            mAvoidMobs;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI AvoidMobTypeGoalDefinition(::SharedTypes::v1_21_120::AvoidMobTypeGoalDefinition&&);
#endif

    MCNAPI ::SharedTypes::v1_21_120::AvoidMobTypeGoalDefinition&
    operator=(::SharedTypes::v1_21_120::AvoidMobTypeGoalDefinition&&);

#if defined(LL_PLAT_A)
    MCNAPI ~AvoidMobTypeGoalDefinition();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AvoidMobTypeGoalDefinition& operator=(AvoidMobTypeGoalDefinition const&);
    AvoidMobTypeGoalDefinition();
    AvoidMobTypeGoalDefinition(AvoidMobTypeGoalDefinition const&);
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

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_21_120::AvoidMobTypeGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_120
