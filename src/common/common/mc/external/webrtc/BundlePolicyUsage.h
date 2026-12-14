#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class BundlePolicyUsage : LL_PLATVAL_CA(int, uint){
    kBundlePolicyUsageBalanced  = 0,
    kBundlePolicyUsageMaxBundle = 1,
    kBundlePolicyUsageMaxCompat = 2,
    kBundlePolicyUsageMax       = 3,
};

}
