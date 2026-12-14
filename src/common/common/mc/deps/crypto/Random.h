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

class Random : public ::Crypto::Random::ISystemInterface {
public:
    // Random inner types define
    using result_type = uint;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk30bf34;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Random() /*override*/;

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
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Random();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void getBytes(::gsl::span<uchar> data, ::Crypto::Random::RandomPurpose purpose) const;
#endif

    MCNAPI ::std::string getBytes(uint size, ::Crypto::Random::RandomPurpose purpose);

#if defined(LL_PLAT_A)
    MCNAPI uint operator()() const;
#endif

    MCNAPI ::Bedrock::Result<::std::string> tryGetBytes(uint size, ::Crypto::Random::RandomPurpose purpose);

#if defined(LL_PLAT_A)
    MCNAPI void getBytes(::gsl::span<uchar> data, ::Crypto::Random::RandomPurpose purpose) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Random() = default;
#endif

    Random(::Crypto::Random::Random const&) = default;

    ::Crypto::Random::Random& operator=(::Crypto::Random::Random const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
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
