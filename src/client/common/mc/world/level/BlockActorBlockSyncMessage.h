#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BlockActorBlockSyncMessage {
public:
    // BlockActorBlockSyncMessage inner types define
    enum class MessageId : int {
        NONE    = 0,
        CREATE  = 1,
        DESTROY = 2,
    };
};
