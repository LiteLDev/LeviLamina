#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CodeBuilder {

struct AgentMessage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk23acc5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9624e9;
    ::ll::UntypedStorage<8, 16>                    mUnk6b7018;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AgentMessage();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AgentMessage& operator=(AgentMessage const&);
    AgentMessage();
    AgentMessage(AgentMessage const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace CodeBuilder
