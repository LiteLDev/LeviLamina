#pragma once

#include "mc/_HeaderOutputPredefine.h"

class SoundInstanceBaseFMOD {
public:
    // SoundInstanceBaseFMOD inner types declare
    // clang-format off
    struct PendingFade;
    // clang-format on

    // SoundInstanceBaseFMOD inner types define
    enum class StartReadiness : int {
        Waiting      = 0,
        Ready        = 1,
        SourceFailed = 2,
    };

    struct PendingFade {};
};
