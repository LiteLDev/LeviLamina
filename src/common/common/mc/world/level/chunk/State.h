#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/chunk/LocalMobCapCalc.h"

namespace br::spawn {

struct State {
public:
    // member variables
    // NOLINTBEGIN
    int                          mSpawnableChunkCount;
    ::std::array<int, 8>         mobCategoryCounts;
    ::br::spawn::LocalMobCapCalc mCalc;
    // NOLINTEND
};

} // namespace br::spawn
