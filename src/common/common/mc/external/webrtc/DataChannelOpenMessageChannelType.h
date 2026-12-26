#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class DataChannelOpenMessageChannelType : LL_PLATVAL_CA(int, uint){
    OrderedReliable      = 0,
    OrderedPartialRtxs   = 1,
    OrderedPartialTime   = 2,
    UnorderedReliable    = 128,
    UnorderedPartialRtxs = 129,
    UnorderedPartialTime = 130,
};

}
