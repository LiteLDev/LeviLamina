#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/enums/WYSIWYGState.h"

struct WYSIWIGData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::set<uint> mActiveControlOptions;
    bool             mOtherConfigsExistInThisCategory;
    int              mNumberOfActiveConfigs;
    int              mNumberOfEnabledConfigs;
    ::WYSIWYGState   mWYSIWYGState;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~WYSIWIGData();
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
