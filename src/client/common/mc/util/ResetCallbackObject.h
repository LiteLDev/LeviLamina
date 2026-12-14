#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ResetCallbackObject {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    bool mCallbackReady;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~ResetCallbackObject() = default;

    virtual void resetCallback() = 0;
#endif
    // NOLINTEND
};
