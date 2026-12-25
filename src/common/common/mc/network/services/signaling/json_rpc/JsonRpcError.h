#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace JsonRpc {

class JsonRpcError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                       mUnkeabd66;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkf566f3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(184, 168)> mUnk915952;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~JsonRpcError();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonRpcError& operator=(JsonRpcError const&);
    JsonRpcError();
    JsonRpcError(JsonRpcError const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace JsonRpc
