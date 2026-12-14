#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/crypto/hash/HashType.h"
#include "mc/deps/crypto/hash/IHash.h"
#include "mc/deps/crypto/hash/md5.h"

namespace Crypto::Hash {

class NullSSLHashInterface : public ::Crypto::Hash::IHash {
public:
    // member variables
    // NOLINTBEGIN
    ::Crypto::Hash::md5 mMd5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~NullSSLHashInterface() /*override*/ = default;

    virtual void reset() /*override*/;

    virtual void update(void const*, uint) /*override*/;

    virtual void final(uchar*) /*override*/;

    virtual uint64 resultSize() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit NullSSLHashInterface(::Crypto::Hash::HashType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NullSSLHashInterface();
    // NOLINTEND
};

} // namespace Crypto::Hash
