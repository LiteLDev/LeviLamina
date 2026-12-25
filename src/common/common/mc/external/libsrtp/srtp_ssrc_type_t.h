#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class srtp_ssrc_type_t : LL_PLATVAL_CA(int, uint){
    ssrc_undefined    = 0,
    ssrc_specific     = 1,
    ssrc_any_inbound  = 2,
    ssrc_any_outbound = 3,
};
