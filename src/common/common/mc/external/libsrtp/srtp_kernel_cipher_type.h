#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_kernel_cipher_type {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnke22dda;
    ::ll::UntypedStorage<8, 8> mUnk29bcf9;
    ::ll::UntypedStorage<8, 8> mUnk897228;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_kernel_cipher_type& operator=(srtp_kernel_cipher_type const&);
    srtp_kernel_cipher_type();
#endif
    // NOLINTEND
};
