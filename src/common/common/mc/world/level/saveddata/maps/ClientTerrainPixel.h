#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ClientTerrainPixel {
public:
    // member variables
    // NOLINTBEGIN
    uint mPixel;
    bool mAssignedToMap;
    bool mSentToServer;
    // NOLINTEND
};
