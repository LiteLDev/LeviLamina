#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_auth_t {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk63a494;
    ::ll::UntypedStorage<8, 8> mUnkb4539c;
    ::ll::UntypedStorage<4, 4> mUnkc5adb3;
    ::ll::UntypedStorage<4, 4> mUnk41035c;
    ::ll::UntypedStorage<4, 4> mUnk706828;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_auth_t& operator=(srtp_auth_t const&);
    srtp_auth_t();
#endif
    // NOLINTEND
};
