#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/crypto/random/RandomPurpose.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
// clang-format on

namespace Crypto::Random {

class ISystemInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ISystemInterface() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ISystemInterface();
#endif

#if !defined(LL_PLAT_A)
    virtual ::Bedrock::Result<void>
    tryGetBytes(::gsl::span<uchar> data, ::Crypto::Random::RandomPurpose purpose) const = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::Bedrock::Result<void> tryGetBytes(::gsl::span<uchar>, ::Crypto::Random::RandomPurpose) const = 0;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Crypto::Random
