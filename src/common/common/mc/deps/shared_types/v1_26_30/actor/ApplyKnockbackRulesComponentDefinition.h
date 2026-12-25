#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/ExtraKnockbackApproach.h"
#include "mc/deps/shared_types/actor/KnockbackMode.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

namespace SharedTypes::v1_26_30 {

struct ApplyKnockbackRulesComponentDefinition {
public:
    // ApplyKnockbackRulesComponentDefinition inner types declare
    // clang-format off
    struct ApplyKnockbackRulesPreset;
    // clang-format on

    // ApplyKnockbackRulesComponentDefinition inner types define
    struct ApplyKnockbackRulesPreset {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::v1_21_20::FilterGroupData mFilter;
        float                                    mHorizontalPower;
        float                                    mVerticalPower;
        float                                    mVerticalVelocityCap;
        bool                                     mCheckIfTargetIsImmersedInWater;
        float                                    mSlowdownScale;
        bool                                     mScaleWithDamage;
        ::SharedTypes::KnockbackMode             mKnockbackMode;
        ::SharedTypes::ExtraKnockbackApproach    mExtraKnockbackApproach;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ApplyKnockbackRulesPreset();

        MCNAPI bool operator==(
            ::SharedTypes::v1_26_30::ApplyKnockbackRulesComponentDefinition::ApplyKnockbackRulesPreset const& other
        ) const;
#endif
        // NOLINTEND

    public:
        // static variables
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCAPI static ::std::string_view const& NAME();
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void* $constructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_26_30::ApplyKnockbackRulesComponentDefinition::ApplyKnockbackRulesPreset> mPresets;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ApplyKnockbackRulesComponentDefinition();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static ::std::string_view const& NAME();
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

} // namespace SharedTypes::v1_26_30
