#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/battery/BatterySaverMode.h"
#include "mc/platform/battery/BatteryStatus.h"

class BatteryMonitorInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~BatteryMonitorInterface() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~BatteryMonitorInterface();
#endif

    virtual ::BatteryStatus getBatteryStatus() const = 0;

    virtual float getBatteryLevel() const = 0;

    virtual ::BatterySaverMode getBatterySaverMode() const;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::BatterySaverMode $getBatterySaverMode() const;
#endif
    // NOLINTEND
};
