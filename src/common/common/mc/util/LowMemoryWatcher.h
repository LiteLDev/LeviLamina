#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LowMemoryWatcher {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    LowMemoryWatcher() = default;

    ~LowMemoryWatcher() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void leakMemoryOnPurposeMB(uint64 memory);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::list<::std::vector<char>>& mPleaseLeakMemory();
    // NOLINTEND
};
