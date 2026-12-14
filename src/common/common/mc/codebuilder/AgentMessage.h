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
#if defined(LL_PLAT_A)
    MCNAPI ~AgentMessage();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AgentMessage& operator=(AgentMessage const&);
    AgentMessage();
#endif

#if defined(LL_PLAT_A)
    AgentMessage& operator=(AgentMessage const&);
    AgentMessage();
    AgentMessage(AgentMessage const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace CodeBuilder
