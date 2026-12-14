#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace JsonRpc {

class JsonRpcRequestBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5d3425;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk13df57;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk14649c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI JsonRpcRequestBase(::JsonRpc::JsonRpcRequestBase const&);

    MCNAPI ~JsonRpcRequestBase();

#if !defined(LL_PLAT_A)
    MCNAPI ::JsonRpc::JsonRpcRequestBase& operator=(::JsonRpc::JsonRpcRequestBase const&);

    MCNAPI ::JsonRpc::JsonRpcRequestBase& operator=(::JsonRpc::JsonRpcRequestBase&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JsonRpcRequestBase();
#endif

#if defined(LL_PLAT_A)
    JsonRpcRequestBase& operator=(JsonRpcRequestBase const&);
    JsonRpcRequestBase();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::JsonRpc::JsonRpcRequestBase const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace JsonRpc
