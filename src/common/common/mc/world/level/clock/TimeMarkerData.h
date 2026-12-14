#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TimeMarkerData {
public:
    // member variables
    // NOLINTBEGIN
    uint64               mId;
    ::std::string        mName;
    int                  mTime;
    ::std::optional<int> mPeriod;
    // NOLINTEND
};
