#pragma once

#include "mc/_HeaderOutputPredefine.h"

class IFileWriteAccess {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IFileWriteAccess() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IFileWriteAccess();
#endif

    virtual uint64 fwrite(void const* buffer, uint64 size, uint64 count, void* file) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
