#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace NetherNet {

enum class EConnectionFlags : LL_PLATVAL_CA(int, uint){
    eConnectionFlagsNone                        = 0,
    eConnectionFlagsRelayOnly                   = LL_PLATVAL_CA(1, 1u) << 0,
    eConnectionFlagsNoTCPCandidates             = LL_PLATVAL_CA(1, 1u) << 1,
    eConnectionFlagsNoLocalCandidates           = LL_PLATVAL_CA(1, 1u) << 2,
    eConnectionFlagsNoServerReflexiveCandidates = LL_PLATVAL_CA(1, 1u) << 3,
    eConnectionFlagsNoPeerReflexiveCandidates   = LL_PLATVAL_CA(1, 1u) << 4,
    eConnectionFlagsNoRelayCandidates           = LL_PLATVAL_CA(1, 1u) << 5,
};

}
