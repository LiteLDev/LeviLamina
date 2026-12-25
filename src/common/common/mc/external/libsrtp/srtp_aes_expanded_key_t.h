#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_aes_expanded_key_t {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 240> mUnk3b572c;
    ::ll::UntypedStorage<4, 4>   mUnk9f9cec;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_aes_expanded_key_t& operator=(srtp_aes_expanded_key_t const&);
    srtp_aes_expanded_key_t();
#endif
    // NOLINTEND
};
