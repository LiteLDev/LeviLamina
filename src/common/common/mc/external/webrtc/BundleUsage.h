#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class BundleUsage : LL_PLATVAL_CA(int, uint){
    kBundleUsageEmpty                   = 0,
    kBundleUsageNoBundleDatachannelOnly = 1,
    kBundleUsageNoBundleSimple          = 2,
    kBundleUsageNoBundleComplex         = 3,
    kBundleUsageBundleDatachannelOnly   = 4,
    kBundleUsageBundleSimple            = 5,
    kBundleUsageBundleComplex           = 6,
    kBundleUsageNoBundlePlanB           = 7,
    kBundleUsageBundlePlanB             = 8,
    kBundleUsageMax                     = 9,
};

}
