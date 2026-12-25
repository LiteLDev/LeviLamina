#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace GameplayUI {

struct AnvilInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string costText;
    ::std::string costSentiment;
    bool          shouldCrossOutIconBeVisible;
    ::std::string previewItemName;
    bool          hasInputItem;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~AnvilInfo();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace GameplayUI
