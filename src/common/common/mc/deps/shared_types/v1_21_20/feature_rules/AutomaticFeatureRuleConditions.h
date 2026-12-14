#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

namespace SharedTypes::v1_21_20 {

struct AutomaticFeatureRuleConditions {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::v1_21_20::FilterGroupData> mBiomeFilter;
    ::std::string                                             mPlacementPass;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AutomaticFeatureRuleConditions();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_20
