#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/memory/IMemoryAllocator.h"

namespace Bedrock::Memory {

class MallocAllocator : public ::Bedrock::Memory::IMemoryAllocator {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void* _allocate(uint64 size) /*override*/;

    virtual void _release(::gsl::not_null<void*> ptr) /*override*/;

    virtual void* _alignedAllocate(uint64 size, uint64 alignment) /*override*/;

    virtual void _alignedRelease(::gsl::not_null<void*> ptr) /*override*/;

    virtual uint64 _getUsableSize(::gsl::not_null<void*> ptr, bool alignedAllocation) /*override*/;

    virtual void* _realloc(::gsl::not_null<void*> p, uint64 newSize) /*override*/;

    virtual void* _alignedRealloc(::gsl::not_null<void*> p, uint64 newSize, uint64 alignment) /*override*/;

    virtual ~MallocAllocator() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $_allocate(uint64 size);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $_release(::gsl::not_null<void*> ptr);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $_alignedAllocate(uint64 size, uint64 alignment);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $_alignedRelease(::gsl::not_null<void*> ptr);

    LL_PLATVAL_SC(MCNAPI, MCAPI) uint64 $_getUsableSize(::gsl::not_null<void*> ptr, bool alignedAllocation);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $_realloc(::gsl::not_null<void*> p, uint64 newSize);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $_alignedRealloc(::gsl::not_null<void*> p, uint64 newSize, uint64 alignment);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Memory
