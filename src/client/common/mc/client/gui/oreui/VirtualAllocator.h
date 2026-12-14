#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/external/gameface/cohtml/IVirtualAllocator.h"
#endif

namespace OreUI {

#if defined(LL_PLAT_C)
class VirtualAllocator : public ::cohtml::IVirtualAllocator
#else
class VirtualAllocator
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VirtualAllocator() /*override*/;

    virtual uint64 GetAllocationPageSize() const /*override*/;

    virtual uint64 GetCommitPageSize() const /*override*/;

    virtual void* Allocate(void* address, uint64 size, uint64 alignment, int protection, int flags) /*override*/;

    virtual bool Free(void* address, uint64 size, int flags) /*override*/;

    virtual bool PartialFree(void* address, uint64 oldSize, uint64 newSize, int) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI VirtualAllocator();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    VirtualAllocator() = default;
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
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI uint64 $GetAllocationPageSize() const;

    MCNAPI uint64 $GetCommitPageSize() const;

    MCNAPI void* $Allocate(void* address, uint64 size, uint64 alignment, int protection, int flags);

    MCNAPI bool $Free(void* address, uint64 size, int flags);

    MCNAPI bool $PartialFree(void* address, uint64 oldSize, uint64 newSize, int);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
