#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class MouseAction;
// clang-format on

class MouseDevice {
public:
    // member variables
    // NOLINTBEGIN
    int                          _index;
    short                        _x;
    short                        _y;
    short                        _dx;
    short                        _dy;
    short                        _xOld;
    short                        _yOld;
    char                         _buttonStates[5];
    ::std::vector<::MouseAction> _inputs;
    int                          _firstMovementType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void feed(char actionButtonId, schar buttonData, short x, short y, short dx, short dy, bool forceMotionlessPointer);

#if defined(LL_PLAT_A)
    MCNAPI short getX();

    MCNAPI short getY();

    MCNAPI ~MouseDevice();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MouseDevice() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
