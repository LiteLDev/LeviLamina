#pragma once

#include "mc/_HeaderOutputPredefine.h"

class DayCycleEventComponent {
public:
    // member variables
    // NOLINTBEGIN
    int                       mPrevTick;
    ::std::unordered_set<int> mListeningTimeTicks;
    // NOLINTEND
};
