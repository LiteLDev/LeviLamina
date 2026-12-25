#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ServerInitialization {

struct ServerInitResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd12eb9;
    ::ll::UntypedStorage<8, 16> mUnkca8d53;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI ~ServerInitResult();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ServerInitResult& operator=(ServerInitResult const&);
    ServerInitResult();
    ServerInitResult(ServerInitResult const&);
#endif

#if defined(LL_PLAT_C)
    ServerInitResult& operator=(ServerInitResult const&);
    ServerInitResult();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ServerInitialization
