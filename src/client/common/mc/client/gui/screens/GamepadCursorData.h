#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct GamepadCursorData {
public:
    // member variables
    // NOLINTBEGIN
    bool  mEnabled;
    bool  mTempDisabled;
    float mSensitivity;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI GamepadCursorData(bool enabled, float sensitivity);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    GamepadCursorData(bool enabled, float sensitivity);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GamepadCursorData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool enabled, float sensitivity);
#endif
    // NOLINTEND
};
