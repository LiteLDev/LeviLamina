#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

class MatchmakingQueueState : public ::Bedrock::EnableNonOwnerReferences {
public:
    // MatchmakingQueueState inner types define
    enum class State : int {
        Inactive    = 0,
        Queued      = 1,
        JoiningGame = 2,
    };
};
