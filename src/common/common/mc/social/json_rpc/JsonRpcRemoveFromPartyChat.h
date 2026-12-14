#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/services/signaling/json_rpc/JsonRpcRequestBase.h"

namespace JsonRpc {

struct JsonRpcRemoveFromPartyChat : public ::JsonRpc::JsonRpcRequestBase {
public:
    // JsonRpcRemoveFromPartyChat inner types declare
    // clang-format off
    struct Params;
    // clang-format on

    // JsonRpcRemoveFromPartyChat inner types define
    struct Params {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk56d4cf;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnked550b;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~Params();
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
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 48)> mUnkd7d0a3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~JsonRpcRemoveFromPartyChat();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JsonRpcRemoveFromPartyChat(::std::string const&, ::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JsonRpcRemoveFromPartyChat& operator=(JsonRpcRemoveFromPartyChat const&);
    JsonRpcRemoveFromPartyChat();
#endif

#if defined(LL_PLAT_A)
    JsonRpcRemoveFromPartyChat& operator=(JsonRpcRemoveFromPartyChat const&);
    JsonRpcRemoveFromPartyChat();
    JsonRpcRemoveFromPartyChat(JsonRpcRemoveFromPartyChat const&);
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
