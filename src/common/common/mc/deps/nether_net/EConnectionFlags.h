#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace NetherNet {

enum class EConnectionFlags : LL_PLATVAL_CA(int, uint){
    EConnectionFlagsNone                        = 0,
    EConnectionFlagsRelayOnly                   = LL_PLATVAL_CA(1, 1u) << 0,
    EConnectionFlagsNoTCPCandidates             = LL_PLATVAL_CA(1, 1u) << 1,
    EConnectionFlagsNoLocalCandidates           = LL_PLATVAL_CA(1, 1u) << 2,
    EConnectionFlagsNoServerReflexiveCandidates = LL_PLATVAL_CA(1, 1u) << 3,
    EConnectionFlagsNoPeerReflexiveCandidates   = LL_PLATVAL_CA(1, 1u) << 4,
    EConnectionFlagsNoRelayCandidates           = LL_PLATVAL_CA(1, 1u) << 5,
};

}
