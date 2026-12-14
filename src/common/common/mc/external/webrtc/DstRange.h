#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::internal {

enum class DstRange : LL_PLATVAL_CA(int, uint){
    OVERLAPS_RANGE = 0,
    CONTAINS_RANGE = 1,
};

}
