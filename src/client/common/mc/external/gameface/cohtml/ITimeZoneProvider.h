#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

class ITimeZoneProvider {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~ITimeZoneProvider() = default;

    virtual void GetLocalTimezoneName(double timeMsUtc, char* buffer, uint64 maxBufferSize) = 0;

    virtual double GetDaylightSavingsOffset(double timeMsUtc) = 0;

    virtual double GetLocalTimeOffset(double timeMs, bool isTimeUtc) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ITimeZoneProvider() = default;
#endif
    // NOLINTEND
};

} // namespace cohtml
