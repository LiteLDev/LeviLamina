#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
// clang-format on

namespace SharedTypes::v1_26_40 {

struct KnockbackRoarGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                                            mDuration;
    float                                            mAttackTime;
    int                                              mKnockbackDamage;
    int                                              mKnockbackHorizontalStrength;
    int                                              mKnockbackVerticalStrength;
    float                                            mHeightCap;
    int                                              mKnockbackEffectRange;
    float                                            mCooldownTime;
    ::SharedTypes::v1_21_20::FilterGroupData         mKnockbackFilters;
    ::SharedTypes::v1_21_20::FilterGroupData         mDamageFilters;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger mOnRoarEnd;
    bool                                             mFilterEvaluateFix;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI KnockbackRoarGoalDefinition(::SharedTypes::v1_26_40::KnockbackRoarGoalDefinition&&);
#endif

    MCNAPI ~KnockbackRoarGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_40::KnockbackRoarGoalDefinition&
    operator=(::SharedTypes::v1_26_40::KnockbackRoarGoalDefinition&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    KnockbackRoarGoalDefinition& operator=(KnockbackRoarGoalDefinition const&);
    KnockbackRoarGoalDefinition();
    KnockbackRoarGoalDefinition(KnockbackRoarGoalDefinition const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::SemVersionConstant const& JSONUTIL_DROP_UNRECOGNIZED_FIELDS_VERSION();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_40::KnockbackRoarGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40
