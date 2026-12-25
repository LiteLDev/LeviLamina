#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bx/MemoryBlockI.h"

namespace bx {

class StaticMemoryBlock : public ::bx::MemoryBlockI {
public:
    // member variables
    // NOLINTBEGIN
    void* m_data;
    uint  m_size;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StaticMemoryBlock();

    virtual void* more(uint _size) /*override*/;

    virtual uint getSize() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StaticMemoryBlock(void*, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StaticMemoryBlock();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void* $more(uint _size);

    MCNAPI uint $getSize();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace bx
