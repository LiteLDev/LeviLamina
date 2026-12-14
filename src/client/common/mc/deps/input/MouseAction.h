#pragma once

#include "mc/_HeaderOutputPredefine.h"

class MouseAction {
public:
    // member variables
    // NOLINTBEGIN
    short x;
    short y;
    short dx;
    short dy;
    char  action;
    schar data;
    int   pointerId;
    bool  forceMotionlessPointer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool isButton() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MouseAction(char, schar, short, short, short, short, int, bool);

    MouseAction(char, schar, short, short, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MouseAction();
    // NOLINTEND
};
