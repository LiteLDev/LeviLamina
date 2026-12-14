#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class MouseAction;
#endif
class MouseDevice;
// clang-format on

class Mouse {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void feed(char actionButtonId, schar buttonData, short x, short y);

    MCNAPI static void feedRelative(char actionButtonId, schar buttonData, short dx, short dy);

    MCNAPI static ::MouseAction const& getEvent();

    MCNAPI static short getX();

    MCNAPI static short getY();

    MCNAPI static bool next();

    MCNAPI static void rewind();
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) static ::MouseDevice& _instance();
    // NOLINTEND
};
