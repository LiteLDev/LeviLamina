#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace shaderpacking {

enum class BlockLightingFlags : uchar {
    None                                      = 0,
    HostInjected                              = 1,
    ForceTetrahedralSampling                  = 2,
    HostInjected_And_ForceTetrahedralSampling = 3,
};

}
