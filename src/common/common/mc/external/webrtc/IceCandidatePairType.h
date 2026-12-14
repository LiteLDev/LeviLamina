#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceCandidatePairType : LL_PLATVAL_CA(int, uint){
    kIceCandidatePairHostHost               = 0,
    kIceCandidatePairHostSrflx              = 1,
    kIceCandidatePairHostRelay              = 2,
    kIceCandidatePairHostPrflx              = 3,
    kIceCandidatePairSrflxHost              = 4,
    kIceCandidatePairSrflxSrflx             = 5,
    kIceCandidatePairSrflxRelay             = 6,
    kIceCandidatePairSrflxPrflx             = 7,
    kIceCandidatePairRelayHost              = 8,
    kIceCandidatePairRelaySrflx             = 9,
    kIceCandidatePairRelayRelay             = 10,
    kIceCandidatePairRelayPrflx             = 11,
    kIceCandidatePairPrflxHost              = 12,
    kIceCandidatePairPrflxSrflx             = 13,
    kIceCandidatePairPrflxRelay             = 14,
    kIceCandidatePairHostPrivateHostPrivate = 15,
    kIceCandidatePairHostPrivateHostPublic  = 16,
    kIceCandidatePairHostPublicHostPrivate  = 17,
    kIceCandidatePairHostPublicHostPublic   = 18,
    kIceCandidatePairHostNameHostName       = 19,
    kIceCandidatePairHostNameHostPrivate    = 20,
    kIceCandidatePairHostNameHostPublic     = 21,
    kIceCandidatePairHostPrivateHostName    = 22,
    kIceCandidatePairHostPublicHostName     = 23,
    kIceCandidatePairMax                    = 24,
};

}
