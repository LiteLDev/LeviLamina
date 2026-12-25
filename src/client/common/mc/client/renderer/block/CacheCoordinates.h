#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CacheCoordinates {
public:
    // member variables
    // NOLINTBEGIN
    int neighborIndex;
    int lightColorDataIndexArray[4];
    int cornerDataIndexArray[4];
    // NOLINTEND
};
