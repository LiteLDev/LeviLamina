#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class TemporalStructureMode : LL_PLATVAL_CA(int, uint){
    kTemporalStructureMode1 = 0,
    kTemporalStructureMode2 = 1,
    kTemporalStructureMode3 = 2,
};

}
