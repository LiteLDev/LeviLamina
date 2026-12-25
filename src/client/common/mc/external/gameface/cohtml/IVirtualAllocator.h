#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

class IVirtualAllocator {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IVirtualAllocator() = default;

    virtual uint64 GetAllocationPageSize() const = 0;

    virtual uint64 GetCommitPageSize() const = 0;

    virtual void* Allocate(void* address, uint64 size, uint64 alignment, int protection, int flags) = 0;

    virtual bool Free(void* address, uint64 size, int flags) = 0;

    virtual bool PartialFree(void*, uint64, uint64, int) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    IVirtualAllocator() = default;
#endif
    // NOLINTEND
};

} // namespace cohtml
