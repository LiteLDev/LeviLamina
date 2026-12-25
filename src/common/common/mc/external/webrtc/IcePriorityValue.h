#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IcePriorityValue : uchar {
    ICE_TYPE_PREFERENCE_RELAY_TLS = 0,
    ICE_TYPE_PREFERENCE_RELAY_TCP = 1,
    ICE_TYPE_PREFERENCE_RELAY_UDP = 2,
    ICE_TYPE_PREFERENCE_PRFLX_TCP = 80,
    ICE_TYPE_PREFERENCE_HOST_TCP  = 90,
    ICE_TYPE_PREFERENCE_SRFLX     = 100,
    ICE_TYPE_PREFERENCE_PRFLX     = 110,
    ICE_TYPE_PREFERENCE_HOST      = 126,
};

}
