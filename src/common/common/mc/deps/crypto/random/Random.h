#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/crypto/random/RandomPurpose.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
namespace mce { class UUID; }
// clang-format on

namespace Crypto::Random {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI)::mce::UUID generateUUID(::Crypto::Random::RandomPurpose purpose);

MCNAPI uint64 generateUUID64Bit(::Crypto::Random::RandomPurpose purpose);

#if defined(LL_PLAT_A)
MCNAPI ::Bedrock::Result<::mce::UUID> tryGenerateUUID(::Crypto::Random::RandomPurpose purpose);

MCNAPI ::Bedrock::Result<uint64> tryGenerateUUID64Bit(::Crypto::Random::RandomPurpose purpose);
#endif
// NOLINTEND

} // namespace Crypto::Random
