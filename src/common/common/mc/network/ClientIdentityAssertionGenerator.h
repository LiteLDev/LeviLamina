#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/IIdentityAssertionGenerator.h"

// auto generated forward declare list
// clang-format off
class PrivateKeyManager;
struct RawGameServerToken;
// clang-format on

class ClientIdentityAssertionGenerator : public ::NetherNet::IIdentityAssertionGenerator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 64)> mUnkf90226;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk62ebba;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9a0acb;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ClientIdentityAssertionGenerator() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~ClientIdentityAssertionGenerator() /*override*/;
#endif

    virtual ::std::optional<::std::string> createAssertion(::std::string const& fingerprints) /*override*/;

    virtual ::std::string_view idpDomain() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ClientIdentityAssertionGenerator(::PrivateKeyManager const& signingKey, ::RawGameServerToken token);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ClientIdentityAssertionGenerator(::PrivateKeyManager const& signingKey, ::RawGameServerToken token);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientIdentityAssertionGenerator& operator=(ClientIdentityAssertionGenerator const&);
    ClientIdentityAssertionGenerator();
    ClientIdentityAssertionGenerator(ClientIdentityAssertionGenerator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::PrivateKeyManager const& signingKey, ::RawGameServerToken token);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::std::optional<::std::string> $createAssertion(::std::string const& fingerprints);

    MCNAPI ::std::string_view $idpDomain() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
