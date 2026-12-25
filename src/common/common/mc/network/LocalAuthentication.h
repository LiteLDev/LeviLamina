#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class PrivateKeyManager;
#endif
#if !defined(LL_PLAT_S)
struct PlayerAuthenticationInfo;
struct RawGameServerToken;
#endif
// clang-format on

class LocalAuthentication {
public:
    // LocalAuthentication inner types define
    enum class Signer : int {
        Self = 0,
        Host = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 64)> mUnk746d49;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk45e1cf;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit LocalAuthentication(::std::string const& selfSignedId);

    MCNAPI ~LocalAuthentication();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getSelfSignedId() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::RawGameServerToken makeToken(
        ::LocalAuthentication::Signer signer,
        ::PlayerAuthenticationInfo    authInfo,
        bool                          isSignedIn,
        uint64                        clientRandomId,
        bool                          isPrimary,
        int64                         timeCorrectionSeconds
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void overrideLocalKeys(::PrivateKeyManager const& newKeys);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit LocalAuthentication(::std::string const& selfSignedId);

    ~LocalAuthentication() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    LocalAuthentication& operator=(LocalAuthentication const&);
    LocalAuthentication();
#endif

#if !defined(LL_PLAT_S)
    LocalAuthentication& operator=(LocalAuthentication const&);
    LocalAuthentication();
    LocalAuthentication(LocalAuthentication const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::string const& selfSignedId);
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
