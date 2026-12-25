#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI {

class GamepadEventThrottler {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<int, 40>                                                      mButtonEventCounters;
    ::std::array<::std::optional<::std::chrono::steady_clock::time_point>, 40> mButtonLongPressTimestamps;
    ::std::array<::std::chrono::steady_clock::time_point, 12>                  mNavigationalButtonEventTimestamps;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GamepadEventThrottler() = default;
    // NOLINTEND
};

} // namespace OreUI
