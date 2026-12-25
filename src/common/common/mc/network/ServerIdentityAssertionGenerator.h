#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/IIdentityAssertionGenerator.h"

// auto generated forward declare list
// clang-format off
class PrivateKeyManager;
// clang-format on

class ServerIdentityAssertionGenerator : public ::NetherNet::IIdentityAssertionGenerator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 64)> mUnk4e3775;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerIdentityAssertionGenerator() /*override*/;

    virtual ::std::optional<::std::string> createAssertion(::std::string const& fingerprints) /*override*/;

    virtual ::std::string_view idpDomain() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ServerIdentityAssertionGenerator(::PrivateKeyManager const& signingKey);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ServerIdentityAssertionGenerator(::PrivateKeyManager const& signingKey);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerIdentityAssertionGenerator& operator=(ServerIdentityAssertionGenerator const&);
    ServerIdentityAssertionGenerator();
    ServerIdentityAssertionGenerator(ServerIdentityAssertionGenerator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PrivateKeyManager const& signingKey);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::optional<::std::string> $createAssertion(::std::string const& fingerprints);

    MCNAPI ::std::string_view $idpDomain() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
