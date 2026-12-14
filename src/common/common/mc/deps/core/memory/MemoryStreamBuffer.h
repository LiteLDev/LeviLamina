#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct MemoryStreamBuffer : public ::std::streambuf {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkef3040;
    ::ll::UntypedStorage<8, 8> mUnk5cbf4e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~MemoryStreamBuffer() = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MemoryStreamBuffer(char const* base, uint64 size);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MemoryStreamBuffer& operator=(MemoryStreamBuffer const&);
    MemoryStreamBuffer();
#endif

#if !defined(LL_PLAT_S)
    MemoryStreamBuffer& operator=(MemoryStreamBuffer const&);
    MemoryStreamBuffer();
    MemoryStreamBuffer(MemoryStreamBuffer const&);
#endif
    // NOLINTEND
};
