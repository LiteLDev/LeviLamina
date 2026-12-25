#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace DataStructures {

class ByteQueue {
public:
    // member variables
    // NOLINTBEGIN
    char* data;
    uint  readOffset;
    uint  writeOffset;
    uint  lengthAllocated;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ByteQueue();

    MCNAPI ~ByteQueue();

    MCNAPI void Clear(char const* file, uint line);

    MCNAPI uint GetBytesWritten() const;

    MCNAPI void IncrementReadOffset(uint length);

    MCNAPI char* PeekContiguousBytes(uint* outLength) const;

    MCNAPI bool ReadBytes(char* out, uint maxLengthToRead, bool peek);
#endif

    MCNAPI bool WriteBytes(char const* in, uint length, char const* file, uint line);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ByteQueue() = default;

    ~ByteQueue() = default;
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace DataStructures
