#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class InterLayerPredMode : int {
    kOff      = 0,
    kOn       = 1,
    kOnKeyPic = 2,
};

}
