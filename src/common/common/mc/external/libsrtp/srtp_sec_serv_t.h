#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class srtp_sec_serv_t : LL_PLATVAL_CA(int, uint){
    sec_serv_none          = 0,
    sec_serv_conf          = 1,
    sec_serv_auth          = 2,
    sec_serv_conf_and_auth = 3,
};
