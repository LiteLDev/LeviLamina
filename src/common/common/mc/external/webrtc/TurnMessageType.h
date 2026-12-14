#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class TurnMessageType : ushort {
    STUN_ALLOCATE_REQUEST                 = 3,
    STUN_ALLOCATE_RESPONSE                = 259,
    STUN_ALLOCATE_ERROR_RESPONSE          = 275,
    TURN_REFRESH_REQUEST                  = 4,
    TURN_REFRESH_RESPONSE                 = 260,
    TURN_REFRESH_ERROR_RESPONSE           = 276,
    TURN_SEND_INDICATION                  = 22,
    TURN_DATA_INDICATION                  = 23,
    TURN_CREATE_PERMISSION_REQUEST        = 8,
    TURN_CREATE_PERMISSION_RESPONSE       = 264,
    TURN_CREATE_PERMISSION_ERROR_RESPONSE = 280,
    TURN_CHANNEL_BIND_REQUEST             = 9,
    TURN_CHANNEL_BIND_RESPONSE            = 265,
    TURN_CHANNEL_BIND_ERROR_RESPONSE      = 281,
};

}
