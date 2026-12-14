#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class MessageDigest {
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

    virtual void Update(void const* buf, uint64 len) = 0;

    virtual uint64 Finish(void* buf, uint64 len) = 0;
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
