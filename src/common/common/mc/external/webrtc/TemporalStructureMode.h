#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class TemporalStructureMode : LL_PLATVAL_CA(int, uint){
    KTemporalStructureMode1 = 0,
    KTemporalStructureMode2 = 1,
    KTemporalStructureMode3 = 2,
};

}
