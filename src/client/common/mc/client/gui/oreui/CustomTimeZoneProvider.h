#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/external/gameface/cohtml/ITimeZoneProvider.h"
#endif

namespace OreUI {

#if defined(LL_PLAT_C)
class CustomTimeZoneProvider : public ::cohtml::ITimeZoneProvider
#else
class CustomTimeZoneProvider
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void GetLocalTimezoneName(double timeMsUtc, char* buffer, uint64 maxBufferSize) /*override*/;

    virtual double GetDaylightSavingsOffset(double timeMsUtc) /*override*/;

    virtual double GetLocalTimeOffset(double timeMs, bool isTimeUtc) /*override*/;

    virtual ~CustomTimeZoneProvider() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $GetLocalTimezoneName(double timeMsUtc, char* buffer, uint64 maxBufferSize);

    MCNAPI double $GetDaylightSavingsOffset(double timeMsUtc);

    MCNAPI double $GetLocalTimeOffset(double timeMs, bool isTimeUtc);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
