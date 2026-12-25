#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace BlockTickConfigurationComponentDescriptor {

struct Proxy {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<int, 2> mDelayIntervalRange;
    bool                 mLooping;
    // NOLINTEND
};

} // namespace BlockTickConfigurationComponentDescriptor
