#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_kernel_debug_module {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk4db47c;
    ::ll::UntypedStorage<8, 8> mUnke7c6a7;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_kernel_debug_module& operator=(srtp_kernel_debug_module const&);
    srtp_kernel_debug_module();
#endif
    // NOLINTEND
};
