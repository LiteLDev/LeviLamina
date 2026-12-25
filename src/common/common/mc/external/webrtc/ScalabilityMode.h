#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class ScalabilityMode : uchar {
    kL1T1           = 0,
    kL1T2           = 1,
    kL1T3           = 2,
    kL2T1           = 3,
    kL2T1h          = 4,
    kL2T1_KEY       = 5,
    kL2T2           = 6,
    kL2T2h          = 7,
    kL2T2_KEY       = 8,
    kL2T2_KEY_SHIFT = 9,
    kL2T3           = 10,
    kL2T3h          = 11,
    kL2T3_KEY       = 12,
    kL3T1           = 13,
    kL3T1h          = 14,
    kL3T1_KEY       = 15,
    kL3T2           = 16,
    kL3T2h          = 17,
    kL3T2_KEY       = 18,
    kL3T3           = 19,
    kL3T3h          = 20,
    kL3T3_KEY       = 21,
    kS2T1           = 22,
    kS2T1h          = 23,
    kS2T2           = 24,
    kS2T2h          = 25,
    kS2T3           = 26,
    kS2T3h          = 27,
    kS3T1           = 28,
    kS3T1h          = 29,
    kS3T2           = 30,
    kS3T2h          = 31,
    kS3T3           = 32,
    kS3T3h          = 33,
};

}
