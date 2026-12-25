#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace astc_codec {

enum class ColorEndpointMode : int {
    kLDRLumaDirect          = 0,
    kLDRLumaBaseOffset      = 1,
    kHDRLumaLargeRange      = 2,
    kHDRLumaSmallRange      = 3,
    kLDRLumaAlphaDirect     = 4,
    kLDRLumaAlphaBaseOffset = 5,
    kLDRRGBBaseScale        = 6,
    kHDRRGBBaseScale        = 7,
    kLDRRGBDirect           = 8,
    kLDRRGBBaseOffset       = 9,
    kLDRRGBBaseScaleTwoA    = 10,
    kHDRRGBDirect           = 11,
    kLDRRGBADirect          = 12,
    kLDRRGBABaseOffset      = 13,
    kHDRRGBDirectLDRAlpha   = 14,
    kHDRRGBDirectHDRAlpha   = 15,
    kNumColorEndpointModes  = 16,
};

}
