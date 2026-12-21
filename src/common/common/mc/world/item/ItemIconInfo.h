#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ItemIconInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mName;
    int           mFrame;
    int           mAtlasTotalFrames;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~ItemIconInfo();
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
