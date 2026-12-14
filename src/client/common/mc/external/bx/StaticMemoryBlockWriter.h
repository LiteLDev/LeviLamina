#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bx/MemoryWriter.h"
#include "mc/external/bx/StaticMemoryBlock.h"

namespace bx {

class StaticMemoryBlockWriter : public ::bx::MemoryWriter {
public:
    // member variables
    // NOLINTBEGIN
    ::bx::StaticMemoryBlock m_smb;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StaticMemoryBlockWriter() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StaticMemoryBlockWriter(void*, uint);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StaticMemoryBlockWriter();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForSeekerI();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForWriterI();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace bx
