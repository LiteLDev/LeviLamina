#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/PlayerAuthenticationType.h"
#include "mc/certificates/identity/RawGameServerToken.h"

// auto generated forward declare list
// clang-format off
class PrivateKeyManager;
// clang-format on

struct ConnectionAuthInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::PrivateKeyManager const& userSigner;
    ::PlayerAuthenticationType authenticationType;
    ::RawGameServerToken       gameServerToken;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~ConnectionAuthInfo();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ConnectionAuthInfo& operator=(ConnectionAuthInfo const&);
    ConnectionAuthInfo();
#endif

#if defined(LL_PLAT_C)
    ConnectionAuthInfo& operator=(ConnectionAuthInfo const&);
    ConnectionAuthInfo();
    ConnectionAuthInfo(ConnectionAuthInfo const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
