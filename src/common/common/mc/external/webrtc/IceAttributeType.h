#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceAttributeType : LL_PLATVAL_CA(int, uint){
    STUN_ATTR_PRIORITY                     = 36,
    STUN_ATTR_USE_CANDIDATE                = 37,
    STUN_ATTR_ICE_CONTROLLED               = 32809,
    STUN_ATTR_ICE_CONTROLLING              = 32810,
    STUN_ATTR_NOMINATION                   = 49153,
    STUN_ATTR_GOOG_NETWORK_INFO            = 49239,
    STUN_ATTR_GOOG_LAST_ICE_CHECK_RECEIVED = 49240,
    STUN_ATTR_GOOG_MISC_INFO               = 49241,
    STUN_ATTR_GOOG_OBSOLETE_1              = 49242,
    STUN_ATTR_GOOG_CONNECTION_ID           = 49243,
    STUN_ATTR_GOOG_DELTA                   = 49244,
    STUN_ATTR_GOOG_DELTA_ACK               = 49245,
    STUN_ATTR_GOOG_DELTA_SYNC_REQ          = 49246,
    STUN_ATTR_GOOG_MESSAGE_INTEGRITY_32    = 49248,
    STUN_ATTR_META_DTLS_IN_STUN            = 49264,
    STUN_ATTR_META_DTLS_IN_STUN_ACK        = 49265,
};

}
