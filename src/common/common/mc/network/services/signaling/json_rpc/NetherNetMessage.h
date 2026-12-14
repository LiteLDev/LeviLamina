#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/services/signaling/json_rpc/JsonRpcNotificationBase.h"

namespace JsonRpc {

struct NetherNetMessage : public ::JsonRpc::JsonRpcNotificationBase {
public:
    // NetherNetMessage inner types declare
    // clang-format off
    struct Params;
    // clang-format on

    // NetherNetMessage inner types define
    struct Params {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mNetherNetId;
        ::std::string mMessage;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~Params();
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

public:
    // member variables
    // NOLINTBEGIN
    ::JsonRpc::NetherNetMessage::Params mParams;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) NetherNetMessage(::std::string netherNetId, ::std::string message);

#if defined(LL_PLAT_A)
    MCNAPI ~NetherNetMessage();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NetherNetMessage();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::string netherNetId, ::std::string message);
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
