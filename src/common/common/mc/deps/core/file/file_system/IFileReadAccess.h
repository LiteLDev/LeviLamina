#pragma once

#include "mc/_HeaderOutputPredefine.h"

class IFileReadAccess {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IFileReadAccess() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IFileReadAccess();
#endif

    virtual uint64 fread(void* buffer, uint64 size, uint64 count, void* file) const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
