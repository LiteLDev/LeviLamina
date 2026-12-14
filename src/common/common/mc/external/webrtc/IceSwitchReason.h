#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class IceSwitchReason : int {
    UNKNOWN                                    = 0,
    REMOTE_CANDIDATE_GENERATION_CHANGE         = 1,
    NETWORK_PREFERENCE_CHANGE                  = 2,
    NEW_CONNECTION_FROM_LOCAL_CANDIDATE        = 3,
    NEW_CONNECTION_FROM_REMOTE_CANDIDATE       = 4,
    NEW_CONNECTION_FROM_UNKNOWN_REMOTE_ADDRESS = 5,
    NOMINATION_ON_CONTROLLED_SIDE              = 6,
    DATA_RECEIVED                              = 7,
    CONNECT_STATE_CHANGE                       = 8,
    SELECTED_CONNECTION_DESTROYED              = 9,
    ICE_CONTROLLER_RECHECK                     = 10,
    APPLICATION_REQUESTED                      = 11,
};

}
