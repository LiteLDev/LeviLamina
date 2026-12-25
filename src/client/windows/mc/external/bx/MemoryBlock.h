#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bx/MemoryBlockI.h"

// auto generated forward declare list
// clang-format off
namespace bx { struct AllocatorI; }
// clang-format on

namespace bx {

class MemoryBlock : public ::bx::MemoryBlockI {
public:
    // member variables
    // NOLINTBEGIN
    ::bx::AllocatorI* m_allocator;
    void*             m_data;
    uint              m_size;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MemoryBlock() = default;

    virtual void* more(uint) /*override*/;

    virtual uint getSize() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MemoryBlock(::bx::AllocatorI*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MemoryBlock();
    // NOLINTEND
};

} // namespace bx
