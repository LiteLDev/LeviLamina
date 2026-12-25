#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_kernel_auth_type {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk9f4c01;
    ::ll::UntypedStorage<8, 8> mUnk22c7c2;
    ::ll::UntypedStorage<8, 8> mUnk3360cc;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_kernel_auth_type& operator=(srtp_kernel_auth_type const&);
    srtp_kernel_auth_type();
#endif
    // NOLINTEND
};
