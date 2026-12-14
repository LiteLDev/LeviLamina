#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace MainGameCore {

class Win32MouseController {
public:
    // member variables
    // NOLINTBEGIN
    short mCursorX;
    short mCursorY;
    bool  mLeftButtonPressed;
    // NOLINTEND
};

} // namespace MainGameCore
