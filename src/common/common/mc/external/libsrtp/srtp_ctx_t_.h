#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_ctx_t_ {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkfe6d09;
    ::ll::UntypedStorage<8, 8> mUnke53cef;
    ::ll::UntypedStorage<8, 8> mUnk56231d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_ctx_t_& operator=(srtp_ctx_t_ const&);
    srtp_ctx_t_();
#endif
    // NOLINTEND
};
