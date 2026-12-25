#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_crypto_kernel_t {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkd46910;
    ::ll::UntypedStorage<8, 8> mUnk5646ea;
    ::ll::UntypedStorage<8, 8> mUnk5c8791;
    ::ll::UntypedStorage<8, 8> mUnk7c47f8;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_crypto_kernel_t& operator=(srtp_crypto_kernel_t const&);
    srtp_crypto_kernel_t();
#endif
    // NOLINTEND
};
