#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class H264Level : int {
    kLevel1_b = 0,
    kLevel1   = 10,
    kLevel1_1 = 11,
    kLevel1_2 = 12,
    kLevel1_3 = 13,
    kLevel2   = 20,
    kLevel2_1 = 21,
    kLevel2_2 = 22,
    kLevel3   = 30,
    kLevel3_1 = 31,
    kLevel3_2 = 32,
    kLevel4   = 40,
    kLevel4_1 = 41,
    kLevel4_2 = 42,
    kLevel5   = 50,
    kLevel5_1 = 51,
    kLevel5_2 = 52,
};

}
