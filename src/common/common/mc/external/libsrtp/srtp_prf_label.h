#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class srtp_prf_label : LL_PLATVAL_CA(int, uint){
    label_rtp_encryption        = 0,
    label_rtp_msg_auth          = 1,
    label_rtp_salt              = 2,
    label_rtcp_encryption       = 3,
    label_rtcp_msg_auth         = 4,
    label_rtcp_salt             = 5,
    label_rtp_header_encryption = 6,
    label_rtp_header_salt       = 7,
};
