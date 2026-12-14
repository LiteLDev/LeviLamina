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
#if defined(LL_PLAT_A)
    MCNAPI ~FacetAchievementCategoryData();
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

} // namespace OreUI
