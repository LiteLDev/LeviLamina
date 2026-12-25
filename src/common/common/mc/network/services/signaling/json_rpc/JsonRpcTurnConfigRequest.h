#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/services/signaling/json_rpc/JsonRpcRequestBase.h"

namespace JsonRpc {

class JsonRpcTurnConfigRequest : public ::JsonRpc::JsonRpcRequestBase {
public:
    // JsonRpcTurnConfigRequest inner types declare
    // clang-format off
    struct Params;
    // clang-format on

    // JsonRpcTurnConfigRequest inner types define
    struct Params {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk10fe5f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI JsonRpcTurnConfigRequest();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JsonRpcTurnConfigRequest() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JsonRpcTurnConfigRequest& operator=(JsonRpcTurnConfigRequest const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace JsonRpc
