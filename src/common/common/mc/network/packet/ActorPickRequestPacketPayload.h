#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ActorPickRequestPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    int64 mID;
    bool  mWithData;
    uchar mMaxSlots;
    // NOLINTEND
};
