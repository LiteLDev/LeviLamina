#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PerfMetrics {

class Counter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkc70c17;
    ::ll::UntypedStorage<8, 8> mUnk3bec6f;
    ::ll::UntypedStorage<8, 8> mUnk51539b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Counter() = default;

    ~Counter() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Counter& operator=(Counter const&);
#endif
    // NOLINTEND
};

} // namespace PerfMetrics
