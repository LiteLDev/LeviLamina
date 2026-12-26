#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Legacy {

class WorldConverter {
public:
    // WorldConverter inner types define
    enum class ConversionResult : int {
        Success = 0,
        Fail    = 1,
        Unknown = 2,
    };

    enum class Type : int {
        Xbox    = 0,
        Switch  = 1,
        Ps4     = 2,
        WiiU    = 3,
        Mock    = 4,
        Unknown = 5,
        Ps5     = 6,
    };
};

} // namespace Legacy
