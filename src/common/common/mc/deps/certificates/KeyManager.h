#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/crypto/asymmetric/system/System.h"
#if defined(LL_PLAT_A)
#include "mc/deps/crypto/hash/HashType.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class WebKey;
#endif
// clang-format on

class KeyManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc25a1c;
    ::ll::UntypedStorage<8, 8>                     mUnk692f0a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~KeyManager();

    virtual bool isValid() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI KeyManager(::KeyManager const& rhs);

    MCNAPI KeyManager(::std::string const& publicKey, ::Crypto::Asymmetric::System system);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getPublicKey() const;

    MCNAPI ::WebKey getPublicWebKey() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::KeyManager& operator=(::KeyManager const& rhs);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool
    verify(::std::string const& data, ::std::string const& signature, ::Crypto::Hash::HashType hashType) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ::KeyManager& operator=(::KeyManager const& rhs) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    KeyManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::KeyManager const& rhs);

    MCNAPI void* $constructor(::std::string const& publicKey, ::Crypto::Asymmetric::System system);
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
