#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CodeBuilder {

struct CommandMessage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk81995e;
    ::ll::UntypedStorage<8, 16>                    mUnk583729;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~CommandMessage();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandMessage& operator=(CommandMessage const&);
    CommandMessage();
    CommandMessage(CommandMessage const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace CodeBuilder
