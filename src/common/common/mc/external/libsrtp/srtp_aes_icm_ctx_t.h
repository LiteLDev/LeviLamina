#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_aes_icm_ctx_t {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>  mUnk49ddc8;
    ::ll::UntypedStorage<8, 16>  mUnk686f71;
    ::ll::UntypedStorage<8, 16>  mUnk38a5d3;
    ::ll::UntypedStorage<8, 248> mUnkf532b8;
    ::ll::UntypedStorage<4, 4>   mUnk878593;
    ::ll::UntypedStorage<4, 4>   mUnk6c070a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_aes_icm_ctx_t& operator=(srtp_aes_icm_ctx_t const&);
    srtp_aes_icm_ctx_t();
#endif
    // NOLINTEND
};
