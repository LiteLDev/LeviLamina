#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SelectNavigationTabCommand {
public:
    // member variables
    // NOLINTBEGIN
    int           navigationTabIndex;
    ::std::string navigationTabName;
    bool          success;
    bool          maintainOldFocus;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~SelectNavigationTabCommand();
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
