#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/NetworkPermissions.h"
#include "mc/network/ServerPlayerJoinBehavior.h"

struct NetworkServerConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                serverType;
    bool                         requireTrustedAuthentication;
    bool                         requireNonce;
    ::std::vector<::std::string> extraTrustedKeys;
    ::NetworkPermissions         networkPermissions;
    bool                         allowSubclientLogin;
    bool                         enablePacketReceiptEventing;
    ::ServerPlayerJoinBehavior   defaultJoinBehavior;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI NetworkServerConfig(::NetworkServerConfig const&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~NetworkServerConfig();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetworkServerConfig& operator=(NetworkServerConfig const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(::NetworkServerConfig const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
