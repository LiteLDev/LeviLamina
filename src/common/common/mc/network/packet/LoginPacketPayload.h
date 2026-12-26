#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/network/ConnectionRequest.h"

// auto generated forward declare list
// clang-format off
class ConnectionRequest;
// clang-format on

struct LoginPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    int                                    mClientNetworkVersion;
    ::std::unique_ptr<::ConnectionRequest> mConnectionRequest;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LoginPacketPayload(int clientVersion, ::ConnectionRequest const& connectionRequest);

    MCNAPI ~LoginPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LoginPacketPayload() = default;

#if !defined(LL_PLAT_A)
    LoginPacketPayload(int clientVersion, ::ConnectionRequest const& connectionRequest);
#endif

    LoginPacketPayload(::LoginPacketPayload const&) = default;

    LoginPacketPayload(::LoginPacketPayload&&) = default;

#if !defined(LL_PLAT_A)
    ~LoginPacketPayload() = default;
#endif

    ::LoginPacketPayload& operator=(::LoginPacketPayload const&) = default;

    ::LoginPacketPayload& operator=(::LoginPacketPayload&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int clientVersion, ::ConnectionRequest const& connectionRequest);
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
