#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class srtp_profile_t : LL_PLATVAL_CA(int, uint){
    srtp_profile_reserved          = 0,
    srtp_profile_aes128_cm_sha1_80 = 1,
    srtp_profile_aes128_cm_sha1_32 = 2,
    srtp_profile_null_sha1_80      = 5,
    srtp_profile_null_sha1_32      = 6,
    srtp_profile_aead_aes_128_gcm  = 7,
    srtp_profile_aead_aes_256_gcm  = 8,
};
