#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/external/gameface/cohtml/MemTagsType.h"
#endif

namespace cohtml {

class IAllocator {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual void* Allocate(uint size, ::cohtml::MemTags::MemTagsType tag) = 0;

    virtual void* Reallocate(void* oldPtr, uint size, ::cohtml::MemTags::MemTagsType tag) = 0;

    virtual void Deallocate(void*, ::cohtml::MemTags::MemTagsType) = 0;

    virtual void* AlignedAllocate(uint size, uint alignment, ::cohtml::MemTags::MemTagsType tag) = 0;

    virtual void AlignedDeallocate(void*, ::cohtml::MemTags::MemTagsType) = 0;

    virtual void* VirtualAllocate(void*, uint, int, int, ::cohtml::MemTags::MemTagsType) = 0;

    virtual bool VirtualFree(void*, uint, int, ::cohtml::MemTags::MemTagsType) = 0;

    virtual ~IAllocator() = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    IAllocator() = default;
#endif
    // NOLINTEND
};

} // namespace cohtml
