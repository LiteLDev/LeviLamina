#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/input/enums/DeviceButtonState.h"
#endif

// auto generated forward declare list
// clang-format off
struct DeviceButtonEvent;
// clang-format on

class DeviceButtons {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void feedButton(int buttonId, ::DeviceButtonState buttonState);

    MCNAPI static ::DeviceButtonEvent getNextEvent();

    MCNAPI static bool next();

    MCNAPI static void rewind();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static int& _index();

    MCNAPI static ::std::vector<::DeviceButtonEvent>& _inputs();
    // NOLINTEND
};
