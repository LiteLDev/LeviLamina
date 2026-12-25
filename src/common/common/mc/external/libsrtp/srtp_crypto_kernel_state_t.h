#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class srtp_crypto_kernel_state_t : LL_PLATVAL_CA(int, uint){
    srtp_crypto_kernel_state_insecure = 0,
    srtp_crypto_kernel_state_secure   = 1,
};
