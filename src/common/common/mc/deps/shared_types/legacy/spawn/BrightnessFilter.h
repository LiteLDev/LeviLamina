#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::Legacy::Spawn {

struct BrightnessFilter {
public:
    // member variables
    // NOLINTBEGIN
    int  mMin;
    int  mMax;
    bool mAdjustForWeather;
    // NOLINTEND
};

} // namespace SharedTypes::Legacy::Spawn
