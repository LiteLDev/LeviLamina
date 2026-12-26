#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class MessageDigest {
public:
    // MessageDigest inner types define
    enum : LL_PLATVAL_CA(int, uint){
        KMaxSize = 64,
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~MessageDigest();
#endif

#if defined(LL_PLAT_A)
    virtual ~MessageDigest() = default;
#endif

    virtual uint64 Size() const = 0;

    virtual void Update(void const*, uint64) = 0;

    virtual uint64 Finish(void*, uint64) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
