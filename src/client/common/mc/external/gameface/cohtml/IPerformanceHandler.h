#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml::Profile {

class IPerformanceHandler {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~IPerformanceHandler() = default;

    virtual void WriteLog(char const* message, uint64 length) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    IPerformanceHandler() = default;
#endif
    // NOLINTEND
};

} // namespace cohtml::Profile
