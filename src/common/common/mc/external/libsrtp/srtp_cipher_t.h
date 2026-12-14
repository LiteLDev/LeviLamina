#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_cipher_t {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkca73ce;
    ::ll::UntypedStorage<8, 8> mUnk32d9b2;
    ::ll::UntypedStorage<4, 4> mUnk4bf15b;
    ::ll::UntypedStorage<4, 4> mUnk8e96d7;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_cipher_t& operator=(srtp_cipher_t const&);
    srtp_cipher_t();
#endif
    // NOLINTEND
};
