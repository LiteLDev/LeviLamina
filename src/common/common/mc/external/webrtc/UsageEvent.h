#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class UsageEvent : int {
    TURN_SERVER_ADDED                = 1 << 0,
    STUN_SERVER_ADDED                = 1 << 1,
    DATA_ADDED                       = 1 << 2,
    AUDIO_ADDED                      = 1 << 3,
    VIDEO_ADDED                      = 1 << 4,
    SET_LOCAL_DESCRIPTION_SUCCEEDED  = 1 << 5,
    SET_REMOTE_DESCRIPTION_SUCCEEDED = 1 << 6,
    CANDIDATE_COLLECTED              = 1 << 7,
    ADD_ICE_CANDIDATE_SUCCEEDED      = 1 << 8,
    ICE_STATE_CONNECTED              = 1 << 9,
    CLOSE_CALLED                     = 1 << 10,
    PRIVATE_CANDIDATE_COLLECTED      = 1 << 11,
    REMOTE_PRIVATE_CANDIDATE_ADDED   = 1 << 12,
    MDNS_CANDIDATE_COLLECTED         = 1 << 13,
    REMOTE_MDNS_CANDIDATE_ADDED      = 1 << 14,
    IPV6_CANDIDATE_COLLECTED         = 1 << 15,
    REMOTE_IPV6_CANDIDATE_ADDED      = 1 << 16,
    REMOTE_CANDIDATE_ADDED           = 1 << 17,
    DIRECT_CONNECTION_SELECTED       = 1 << 18,
    MAX_VALUE                        = 1 << 19,
};

}
