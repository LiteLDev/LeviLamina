#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace JsonRpc {

class JsonRpcErrorMessage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk71f786;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkf47f20;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnkec965b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JsonRpcErrorMessage& operator=(JsonRpcErrorMessage const&);
    JsonRpcErrorMessage();
#endif
    // NOLINTEND
};

} // namespace JsonRpc
