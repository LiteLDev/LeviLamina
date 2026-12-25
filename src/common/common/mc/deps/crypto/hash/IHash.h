#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Crypto::Hash {

class IHash {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IHash() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IHash();
#endif

    virtual void reset() = 0;

    virtual void update(void const* data, uint size) = 0;

    virtual void final(uchar* result) = 0;

    virtual uint64 resultSize() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Crypto::Hash
