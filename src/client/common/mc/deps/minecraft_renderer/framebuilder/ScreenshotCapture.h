#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce::framebuilder::gamecomponents {

struct ScreenshotCapture {
public:
    // ScreenshotCapture inner types define
    enum class ScreenshotColorSpace : int {
        SDR = 0,
        HDR = 1,
    };
};

} // namespace mce::framebuilder::gamecomponents
