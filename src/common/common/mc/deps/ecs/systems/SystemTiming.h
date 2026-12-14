#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SystemTiming {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string              mSystemName;
    uint64                     mEntityCount;
    ::std::chrono::nanoseconds mTime;
    ::ll::UntypedStorage<2, 2> mCategory;
    // NOLINTEND
};
