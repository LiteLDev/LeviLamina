#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce::framebuilder::gamecomponents {

struct ScreenshotCapture {
public:
    // ScreenshotCapture inner types define
    enum class ScreenshotColorSpace : int {
        Sdr = 0,
        Hdr = 1,
    };
};

} // namespace mce::framebuilder::gamecomponents
