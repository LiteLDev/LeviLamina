#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class srtp_cipher_direction_t : LL_PLATVAL_CA(int, uint){
    srtp_direction_encrypt = 0,
    srtp_direction_decrypt = 1,
    srtp_direction_any     = 2,
};
