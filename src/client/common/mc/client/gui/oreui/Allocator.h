#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/external/gameface/cohtml/IAllocator.h"
#endif
#include "mc/external/gameface/cohtml/MemTagsType.h"

namespace OreUI {

#if defined(LL_PLAT_C)
class Allocator : public ::cohtml::IAllocator
#else
class Allocator
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Allocator() /*override*/;

    virtual void* Allocate(uint size, ::cohtml::MemTags::MemTagsType tag) /*override*/;

    virtual void* Reallocate(void* oldPtr, uint size, ::cohtml::MemTags::MemTagsType tag) /*override*/;

    virtual void Deallocate(void* ptr, ::cohtml::MemTags::MemTagsType) /*override*/;

    virtual void* AlignedAllocate(uint size, uint alignment, ::cohtml::MemTags::MemTagsType tag) /*override*/;

    virtual void AlignedDeallocate(void* ptr, ::cohtml::MemTags::MemTagsType) /*override*/;

    virtual void* VirtualAllocate(void*, uint, int, int, ::cohtml::MemTags::MemTagsType) /*override*/;

    virtual bool VirtualFree(void*, uint, int, ::cohtml::MemTags::MemTagsType) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Allocator() = default;

    Allocator(::OreUI::Allocator const&) = default;

    Allocator(::OreUI::Allocator&&) = default;

    ::OreUI::Allocator& operator=(::OreUI::Allocator const&) = default;

    ::OreUI::Allocator& operator=(::OreUI::Allocator&&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void* $Allocate(uint size, ::cohtml::MemTags::MemTagsType tag);

    MCNAPI void* $Reallocate(void* oldPtr, uint size, ::cohtml::MemTags::MemTagsType tag);

    MCNAPI void $Deallocate(void* ptr, ::cohtml::MemTags::MemTagsType);

    MCNAPI void* $AlignedAllocate(uint size, uint alignment, ::cohtml::MemTags::MemTagsType tag);

    MCNAPI void $AlignedDeallocate(void* ptr, ::cohtml::MemTags::MemTagsType);

    MCNAPI void* $VirtualAllocate(void*, uint, int, int, ::cohtml::MemTags::MemTagsType);

    MCNAPI bool $VirtualFree(void*, uint, int, ::cohtml::MemTags::MemTagsType);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
