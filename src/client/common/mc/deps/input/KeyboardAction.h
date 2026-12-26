#pragma once

#include "mc/_HeaderOutputPredefine.h"

class KeyboardAction {
public:
    // KeyboardAction inner types define
    enum : LL_PLATVAL_SC(uint, int){
        Keyup   = 0,
        Keydown = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    int   state;
    uchar key;
    int   controllerId;
    int   lshiftState;
    int   controlState;
    int   menuState;
    bool  isRepeatedEvent;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    KeyboardAction(uchar, int, int, int, int, int, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    KeyboardAction();
    // NOLINTEND
};
