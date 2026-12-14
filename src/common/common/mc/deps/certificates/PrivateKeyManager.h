#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/certificates/KeyManager.h"
#include "mc/deps/crypto/asymmetric/PrivateKeySigningFormat.h"
#include "mc/deps/crypto/asymmetric/system/System.h"

class PrivateKeyManager : public ::KeyManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8467d6;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isValid() const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~PrivateKeyManager() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~PrivateKeyManager() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI PrivateKeyManager(
        ::std::string const&         publicKey,
        ::std::string const&         privateKey,
        ::Crypto::Asymmetric::System system
    );

    MCNAPI PrivateKeyManager(
        ::std::string const&                          privateKey,
        ::Crypto::Asymmetric::PrivateKeySigningFormat format,
        ::Crypto::Asymmetric::System                  system
    );
#endif

    MCNAPI explicit PrivateKeyManager(::Crypto::Asymmetric::System system);

    MCNAPI ::std::string computeSecret(::KeyManager const& peer) const;

#if defined(LL_PLAT_S)
    MCNAPI ::std::string getPrivateKeyPem() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::PrivateKeyManager& operator=(::PrivateKeyManager const& rhs);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    PrivateKeyManager(
        ::std::string const&         publicKey,
        ::std::string const&         privateKey,
        ::Crypto::Asymmetric::System system
    );

    PrivateKeyManager(
        ::std::string const&                          privateKey,
        ::Crypto::Asymmetric::PrivateKeySigningFormat format,
        ::Crypto::Asymmetric::System                  system
    );
#endif

#if !defined(LL_PLAT_A)
    ::PrivateKeyManager& operator=(::PrivateKeyManager const& rhs) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PrivateKeyManager();
    PrivateKeyManager(PrivateKeyManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI void*
    $constructor(::std::string const& publicKey, ::std::string const& privateKey, ::Crypto::Asymmetric::System system);

    MCNAPI void* $constructor(
        ::std::string const&                          privateKey,
        ::Crypto::Asymmetric::PrivateKeySigningFormat format,
        ::Crypto::Asymmetric::System                  system
    );
#endif

    MCNAPI void* $constructor(::Crypto::Asymmetric::System system);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isValid() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
