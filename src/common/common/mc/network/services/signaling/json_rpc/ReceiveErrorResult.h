#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace JsonRpc {

class ReceiveErrorResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnkf9a2bd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk471e7d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf7b46b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb1eb9d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ReceiveErrorResult();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ReceiveErrorResult& operator=(ReceiveErrorResult const&);
    ReceiveErrorResult();
#endif

#if defined(LL_PLAT_A)
    ReceiveErrorResult& operator=(ReceiveErrorResult const&);
    ReceiveErrorResult();
    ReceiveErrorResult(ReceiveErrorResult const&);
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

} // namespace JsonRpc
