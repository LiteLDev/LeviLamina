#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_master_key_t {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk9433e1;
    ::ll::UntypedStorage<8, 8> mUnk173614;
    ::ll::UntypedStorage<4, 4> mUnk2119f0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_master_key_t& operator=(srtp_master_key_t const&);
    srtp_master_key_t();
#endif
    // NOLINTEND
};
