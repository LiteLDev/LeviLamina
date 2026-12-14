#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Memory {

class IMemoryAllocator {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~IMemoryAllocator() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~IMemoryAllocator();
#endif

    virtual void* _allocate(uint64 size) = 0;

    virtual void _release(::gsl::not_null<void*> ptr) = 0;

    virtual void* _alignedAllocate(uint64 size, uint64 alignment) = 0;

    virtual void _alignedRelease(::gsl::not_null<void*> ptr) = 0;

    virtual uint64 _getUsableSize(::gsl::not_null<void*> ptr, bool alignedAllocation) = 0;

    virtual void* _realloc(::gsl::not_null<void*> p, uint64 newSize) = 0;

    virtual void* _alignedRealloc(::gsl::not_null<void*> p, uint64 newSize, uint64 alignment) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void* alignedAllocate(uint64 size, uint64 alignment);

    MCAPI void alignedRelease(void* ptr);

    MCAPI void* allocate(uint64 size);

    MCNAPI void* realloc(void* ptr, uint64 newSize);

    MCAPI void release(void* ptr);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    IMemoryAllocator() = default;

    IMemoryAllocator(::Bedrock::Memory::IMemoryAllocator&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Memory
