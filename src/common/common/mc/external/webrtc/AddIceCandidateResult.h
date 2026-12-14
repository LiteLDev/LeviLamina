#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class AddIceCandidateResult : LL_PLATVAL_CA(int, uint){
    kAddIceCandidateSuccess                 = 0,
    kAddIceCandidateFailClosed              = 1,
    kAddIceCandidateFailNoRemoteDescription = 2,
    kAddIceCandidateFailNullCandidate       = 3,
    kAddIceCandidateFailNotValid            = 4,
    kAddIceCandidateFailNotReady            = 5,
    kAddIceCandidateFailInAddition          = 6,
    kAddIceCandidateFailNotUsable           = 7,
    kAddIceCandidateMax                     = 8,
};

}
