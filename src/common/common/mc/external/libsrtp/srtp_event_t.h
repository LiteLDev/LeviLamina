#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class srtp_event_t : LL_PLATVAL_CA(int, uint){
    event_ssrc_collision     = 0,
    event_key_soft_limit     = 1,
    event_key_hard_limit     = 2,
    event_packet_index_limit = 3,
};
