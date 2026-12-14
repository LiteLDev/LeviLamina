#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/network/connection/DisconnectFailReason.h"

// auto generated forward declare list
// clang-format off
class BaseConnectionRequest;
class MinecraftServiceKeyManager;
namespace Social { struct Nonce; }
struct NetworkServerConfig;
struct PlayerAuthenticationInfo;
// clang-format on

class ServerConnectionAuthValidator {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<int64()>                                    mCurrentTimeFn;
    ::Bedrock::NotNullNonOwnerPtr<::MinecraftServiceKeyManager> mMinecraftServiceKeys;
    bool                                                        mAllowSelfSigned;
    bool                                                        mRequireLanSecret;
    bool                                                        mAllowExpiredTokens;
    int64                                                       mLastSecretGenerated;
    ::std::vector<::Social::Nonce>                              mSecrets;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::variant<
        ::PlayerAuthenticationInfo,
        ::Connection::DisconnectFailReason> _validateBase(::BaseConnectionRequest const& connectionRequest) const;

#if defined(LL_PLAT_A)
    MCNAPI ~ServerConnectionAuthValidator();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerConnectionAuthValidator(
        ::NetworkServerConfig const&,
        bool,
        ::std::function<int64()>,
        ::Bedrock::NotNullNonOwnerPtr<::MinecraftServiceKeyManager>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerConnectionAuthValidator();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
