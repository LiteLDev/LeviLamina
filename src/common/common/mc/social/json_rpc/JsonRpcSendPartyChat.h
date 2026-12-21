#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/services/signaling/json_rpc/JsonRpcRequestBase.h"

namespace JsonRpc {

struct JsonRpcSendPartyChat : public ::JsonRpc::JsonRpcRequestBase {
public:
    // JsonRpcSendPartyChat inner types declare
    // clang-format off
    struct Params;
    // clang-format on

    // JsonRpcSendPartyChat inner types define
    struct Params {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk74a7e8;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3439dc;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI Params(::JsonRpc::JsonRpcSendPartyChat::Params const&);
#endif

#if !defined(LL_PLAT_S)
        MCNAPI ~Params();
#endif

#if defined(LL_PLAT_C)
        MCNAPI ::JsonRpc::JsonRpcSendPartyChat::Params& operator=(::JsonRpc::JsonRpcSendPartyChat::Params&&);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Params& operator=(Params const&);
        Params();
#endif

#if defined(LL_PLAT_A)
        Params& operator=(Params const&);
        Params();
        Params(Params const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::JsonRpc::JsonRpcSendPartyChat::Params const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_S)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 48)> mUnkba2c27;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~JsonRpcSendPartyChat();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonRpcSendPartyChat(::std::string const&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    JsonRpcSendPartyChat& operator=(JsonRpcSendPartyChat const&);
    JsonRpcSendPartyChat();
#endif

#if !defined(LL_PLAT_S)
    JsonRpcSendPartyChat& operator=(JsonRpcSendPartyChat const&);
    JsonRpcSendPartyChat();
    JsonRpcSendPartyChat(JsonRpcSendPartyChat const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace JsonRpc
