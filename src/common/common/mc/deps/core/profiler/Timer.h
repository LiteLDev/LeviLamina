#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PerfMetrics {

class Timer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkbd106b;
    ::ll::UntypedStorage<8, 8> mUnkc7a1df;
    ::ll::UntypedStorage<8, 8> mUnk8dd9d3;
    ::ll::UntypedStorage<8, 8> mUnkc72f82;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Timer() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Timer& operator=(Timer const&);
#endif
    // NOLINTEND
};

} // namespace PerfMetrics
