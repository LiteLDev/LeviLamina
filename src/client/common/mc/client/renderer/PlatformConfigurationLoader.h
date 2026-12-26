#pragma once

#include "mc/_HeaderOutputPredefine.h"

class PlatformConfigurationLoader {
public:
    // PlatformConfigurationLoader inner types declare
    // clang-format off
    struct PlatformConfigurationContainer;
    // clang-format on

    // PlatformConfigurationLoader inner types define
    enum class PlatformConfigStringsEnum : int {
        Android         = 0,
        NintendoSwitch  = 1,
        NintendoSwitch2 = 2,
        XboxOneS        = 3,
        XboxOneX        = 4,
        XboxOne         = 5,
        Ps4             = 6,
        Ps4Pro          = 7,
        Ps5emu          = 8,
        Ps5             = 9,
        Ps5Pro          = 10,
        Ios             = 11,
        XboxSeriesS     = 12,
        XboxSeriesX     = 13,
        Pc              = 14,
        Count           = 15,
    };

    struct PlatformConfigurationContainer {};
};
