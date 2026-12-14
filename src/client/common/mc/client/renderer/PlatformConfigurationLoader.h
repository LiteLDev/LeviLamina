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
        android         = 0,
        nintendoSwitch  = 1,
        nintendoSwitch2 = 2,
        xboxOneS        = 3,
        xboxOneX        = 4,
        xboxOne         = 5,
        ps4             = 6,
        ps4Pro          = 7,
        ps5emu          = 8,
        ps5             = 9,
        ps5Pro          = 10,
        ios             = 11,
        xboxSeriesS     = 12,
        xboxSeriesX     = 13,
        pc              = 14,
        count           = 15,
    };

    struct PlatformConfigurationContainer {};
};
