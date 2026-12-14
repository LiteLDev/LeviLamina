#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SoundUtils {

struct EventSound {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string eventName;
    ::std::string soundName;
    float         pitch;
    float         volume;
    // NOLINTEND
};

} // namespace SoundUtils
