#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BlockActorBlockSyncMessage {
public:
    // BlockActorBlockSyncMessage inner types define
    enum class MessageId : int {
        None    = 0,
        Create  = 1,
        Destroy = 2,
    };
};
