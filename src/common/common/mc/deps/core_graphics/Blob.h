#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cg {

class Blob {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<uchar[]> mBlobData;
    uint64                     mBlobSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Blob(::std::unique_ptr<uchar[]> data, uint64 size);

    MCNAPI void* getBufferPointer();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Blob(::std::unique_ptr<uchar[]> data, uint64 size);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Blob();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::unique_ptr<uchar[]> data, uint64 size);
#endif
    // NOLINTEND
};

} // namespace cg
