#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class srtp_err_reporting_level_t : LL_PLATVAL_CA(int, uint){
    srtp_err_level_error   = 0,
    srtp_err_level_warning = 1,
    srtp_err_level_info    = 2,
    srtp_err_level_debug   = 3,
};
