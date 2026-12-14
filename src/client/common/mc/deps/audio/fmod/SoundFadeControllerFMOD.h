#pragma once

#include "mc/_HeaderOutputPredefine.h"

class SoundFadeControllerFMOD {
public:
    // SoundFadeControllerFMOD inner types define
    enum class Stage : int {
        Inactive  = 0,
        FadingIn  = 1,
        FadingOut = 2,
        Done      = 3,
        Failed    = 4,
    };
};
