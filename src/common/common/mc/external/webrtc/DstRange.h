#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc::internal {

enum class DstRange : LL_PLATVAL_CA(int, uint){
    OverlapsRange = 0,
    ContainsRange = 1,
};

}
