#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/crypto/random/ISystemInterface.h"
#include "mc/deps/crypto/random/RandomPurpose.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

namespace Crypto::Random {

class OpenSSLRandomInterface : public ::Crypto::Random::ISystemInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OpenSSLRandomInterface() /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::Result<void> tryGetBytes(::gsl::span<uchar> data, ::Crypto::Random::RandomPurpose purpose) const
        /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::Result<void> tryGetBytes(::gsl::span<uchar> data, ::Crypto::Random::RandomPurpose purpose) const
        /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OpenSSLRandomInterface() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Result<void> $tryGetBytes(::gsl::span<uchar> data, ::Crypto::Random::RandomPurpose purpose) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::Result<void> $tryGetBytes(::gsl::span<uchar> data, ::Crypto::Random::RandomPurpose purpose) const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Crypto::Random
