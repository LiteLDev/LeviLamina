#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace astc_codec {

enum class EndpointEncodingMode : int {
    kDirectLuma      = 0,
    kDirectLumaAlpha = 1,
    kBaseScaleRGB    = 2,
    kBaseScaleRGBA   = 3,
    kDirectRGB       = 4,
    kDirectRGBA      = 5,
};

}
