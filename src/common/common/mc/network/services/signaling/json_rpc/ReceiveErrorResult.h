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
    MCNAPI ~ReceiveErrorResult();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReceiveErrorResult& operator=(ReceiveErrorResult const&);
    ReceiveErrorResult();
    ReceiveErrorResult(ReceiveErrorResult const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace JsonRpc
