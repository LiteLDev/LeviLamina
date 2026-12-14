#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/crypto/hash/IHash.h"

namespace Crypto::Hash {

class md5 : public ::Crypto::Hash::IHash {
public:
    // member variables
    // NOLINTBEGIN
    uint  _lo;
    uint  _hi;
    uint  _a;
    uint  _b;
    uint  _c;
    uint  _d;
    uchar _buffer[64];
    uint  _block[16];
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~md5() /*override*/;

    virtual void reset() /*override*/;

    virtual void update(void const* data, uint size) /*override*/;

    virtual void final(uchar* result) /*override*/;

    virtual uint64 resultSize() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI md5();
#endif

    MCNAPI void const* _body(void const* data, uint size);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    md5() = default;
#endif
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
    MCNAPI void $reset();

    MCNAPI void $update(void const* data, uint size);

    MCNAPI void $final(uchar* result);

    MCNAPI uint64 $resultSize() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Crypto::Hash
