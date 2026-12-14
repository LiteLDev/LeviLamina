#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct EntitySystemsFilter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mIncludeType;
    bool                       mUseSkipHints;
    bool                       mUseRemoveHints;
    // NOLINTEND
};
