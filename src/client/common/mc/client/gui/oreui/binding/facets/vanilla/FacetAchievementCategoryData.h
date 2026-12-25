#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI {

struct FacetAchievementCategoryData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                mName;
    ::std::vector<::std::string> mAchievements;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~FacetAchievementCategoryData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
