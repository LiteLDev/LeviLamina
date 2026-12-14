#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

namespace SharedTypes::v1_26_40 {

struct NapGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                                    mCooldownMin;
    float                                    mCooldownMax;
    float                                    mMobDetectDist;
    float                                    mMobDetectHeight;
    ::SharedTypes::v1_21_20::FilterGroupData mCanNapFilters;
    ::SharedTypes::v1_21_20::FilterGroupData mWakeMobExceptions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI NapGoalDefinition(::SharedTypes::v1_26_40::NapGoalDefinition&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~NapGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_40::NapGoalDefinition& operator=(::SharedTypes::v1_26_40::NapGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NapGoalDefinition& operator=(NapGoalDefinition const&);
    NapGoalDefinition();
    NapGoalDefinition(NapGoalDefinition const&);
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
    MCNAPI void* $constructor(::SharedTypes::v1_26_40::NapGoalDefinition&&);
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

} // namespace SharedTypes::v1_26_40
