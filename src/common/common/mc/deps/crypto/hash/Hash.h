#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/crypto/hash/HashType.h"

// auto generated forward declare list
// clang-format off
namespace mce { class UUID; }
// clang-format on

namespace Crypto::Hash {

// functions
// NOLINTBEGIN
MCNAPI ::mce::UUID generateUUID(void const* in, uint size, ::Crypto::Hash::HashType type);

MCNAPI ::std::string hash(::Crypto::Hash::HashType type, void const* in, uint size);

#if defined(LL_PLAT_A)
MCNAPI ::mce::UUID generateUUID(::std::string const& in, ::Crypto::Hash::HashType type);

MCNAPI ::std::string hash(::Crypto::Hash::HashType type, ::std::string const& in);
#endif
// NOLINTEND

} // namespace Crypto::Hash
