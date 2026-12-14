#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class srtp_log_level_t : LL_PLATVAL_CA(int, uint){
    srtp_log_level_error   = 0,
    srtp_log_level_warning = 1,
    srtp_log_level_info    = 2,
    srtp_log_level_debug   = 3,
};
