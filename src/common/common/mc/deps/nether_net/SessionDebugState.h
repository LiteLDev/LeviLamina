#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace NetherNet {

struct SessionDebugState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk146d61;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka7fba3;
    ::ll::UntypedStorage<8, 24>                    mUnkf3e5f2;
    ::ll::UntypedStorage<8, 24>                    mUnk44b4e1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkdcb701;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke7722d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~SessionDebugState();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SessionDebugState& operator=(SessionDebugState const&);
    SessionDebugState();
    SessionDebugState(SessionDebugState const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace NetherNet
