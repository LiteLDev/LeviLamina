#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CodeBuilder {

struct CommandRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk49683c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke746ce;
    ::ll::UntypedStorage<8, 8>                     mUnk2603ec;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~CommandRequest();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandRequest& operator=(CommandRequest const&);
    CommandRequest();
    CommandRequest(CommandRequest const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace CodeBuilder
