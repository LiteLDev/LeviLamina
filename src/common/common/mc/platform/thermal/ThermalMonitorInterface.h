#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/thermal/ThermalState.h"

class ThermalMonitorInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ThermalMonitorInterface() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ThermalMonitorInterface();
#endif

    virtual ::ThermalState getThermalState() const = 0;

    virtual float getThermalValueCelsius() const = 0;

    virtual bool isLowBatteryModeEnabled() const = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
