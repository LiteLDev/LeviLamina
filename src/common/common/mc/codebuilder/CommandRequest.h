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
#if defined(LL_PLAT_A)
    MCNAPI ~CommandRequest();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommandRequest& operator=(CommandRequest const&);
    CommandRequest();
#endif

#if defined(LL_PLAT_A)
    CommandRequest& operator=(CommandRequest const&);
    CommandRequest();
    CommandRequest(CommandRequest const&);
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
