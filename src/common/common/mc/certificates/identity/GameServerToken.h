#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/GameServerTokenValidationResult.h"
#include "mc/deps/certificates/WebToken.h"

// auto generated forward declare list
// clang-format off
class MinecraftServiceKeyManager;
#if !defined(LL_PLAT_S)
class PrivateKeyManager;
#endif
#if defined(LL_PLAT_A)
struct LocalGameServerToken;
#endif
struct PlayerAuthenticationInfo;
#if !defined(LL_PLAT_S)
struct RawGameServerToken;
#endif
// clang-format on

class GameServerToken {
public:
    // member variables
    // NOLINTBEGIN
    bool       mIsSelfSigned;
    bool       mIsValid;
    bool       mIsLocal;
    ::WebToken mRawToken;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit GameServerToken(::std::string const& tokenString);

#if defined(LL_PLAT_A)
    MCNAPI ~GameServerToken();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::PlayerAuthenticationInfo getTrustedInfo() const;

    MCNAPI bool hasMatchingIssuer(::MinecraftServiceKeyManager const& serviceKeyManager);

#if defined(LL_PLAT_A)
    MCNAPI ::GameServerTokenValidationResult
    validate(::MinecraftServiceKeyManager const& serviceKeyManager, int64 currentTime, bool checkExpiration);

    MCNAPI ::GameServerTokenValidationResult validateSelfSigned(int64 currentTime, bool checkExpiration);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameServerToken() = default;

    GameServerToken(::GameServerToken const&) = default;

    GameServerToken(::GameServerToken&&) = default;

#if !defined(LL_PLAT_A)
    ~GameServerToken() = default;
#endif

    ::GameServerToken const& operator=(::GameServerToken const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _checkExpiration(::WebToken const& token, int64 currentTime);

    MCNAPI static ::GameServerTokenValidationResult _validate(
        ::WebToken const&                   token,
        ::MinecraftServiceKeyManager const& keyManager,
        int64                               currentTime,
        bool                                checkExpiration
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::GameServerTokenValidationResult _validateSelfSigned(
        ::WebToken const& token,
        int64             currentTime,
        bool              checkExpiration
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::GameServerToken create(::RawGameServerToken const& rawToken);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static ::RawGameServerToken createLocal(
        ::PrivateKeyManager const&        signer,
        int64                             expirationDate,
        ::std::string const&              keyId,
        ::PlayerAuthenticationInfo const& claims
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::GameServerToken createSelfSigned(::RawGameServerToken const& rawToken);

    MCNAPI static ::PlayerAuthenticationInfo
    trustTokenWeAreAbsolutelySureIsLocal(::LocalGameServerToken const& localToken);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::string const& tokenString);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
