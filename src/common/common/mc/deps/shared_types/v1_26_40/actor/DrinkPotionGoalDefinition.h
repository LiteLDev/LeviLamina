#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

namespace SharedTypes::v1_26_40 {

struct DrinkPotionGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // DrinkPotionGoalDefinition inner types declare
    // clang-format off
    struct PotionData;
    // clang-format on

    // DrinkPotionGoalDefinition inner types define
    struct PotionData {
    public:
        // member variables
        // NOLINTBEGIN
        int                                      mId;
        float                                    mChance;
        ::SharedTypes::v1_21_20::FilterGroupData mFilters;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~PotionData();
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

public:
    // member variables
    // NOLINTBEGIN
    float                                                                         mSpeedModifier;
    ::std::vector<::SharedTypes::v1_26_40::DrinkPotionGoalDefinition::PotionData> mPotions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DrinkPotionGoalDefinition();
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
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40
