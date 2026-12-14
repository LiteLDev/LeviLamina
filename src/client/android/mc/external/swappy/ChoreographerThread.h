#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace swappy {

class ChoreographerThread {
public:
    // ChoreographerThread inner types define
    enum class Type : int {
        App    = 0,
        Swappy = 1,
    };
};

} // namespace swappy
