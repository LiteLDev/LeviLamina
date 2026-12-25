#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PuvLoadData {

struct LoadResultWithTiming {
public:
    // member variables
    // NOLINTBEGIN
    ::std::chrono::duration<double, ::std::ratio<1, 1>> mParseTime;
    ::std::chrono::duration<double, ::std::ratio<1, 1>> mUpgradeTime;
    ::std::chrono::duration<double, ::std::ratio<1, 1>> mValidateTime;
    bool                                                mLoadSuccessful;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI operator bool() const;
#endif
    // NOLINTEND
};

} // namespace PuvLoadData
