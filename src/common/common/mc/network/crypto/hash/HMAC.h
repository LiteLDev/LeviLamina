#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/crypto/hash/HashType.h"

// auto generated forward declare list
// clang-format off
namespace Crypto::Hash { class IHash; }
// clang-format on

namespace Crypto::Hash {

class HMAC {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::Crypto::Hash::IHash> mHash;
    ::std::string                            mKey;
    int                                      mResultSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI HMAC(::Crypto::Hash::HashType type, ::std::string const& key, int resultSize);

#if !defined(LL_PLAT_A)
    MCNAPI void _final(::std::string& out);
#endif

#if defined(LL_PLAT_A)
    MCNAPI uint64 resultSize() const;

    MCNAPI void signAndAppend(::std::string const& data, ::std::string& out, uint64 const counter);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ~HMAC() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HMAC();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Crypto::Hash::HashType type, ::std::string const& key, int resultSize);
    // NOLINTEND
};

} // namespace Crypto::Hash
