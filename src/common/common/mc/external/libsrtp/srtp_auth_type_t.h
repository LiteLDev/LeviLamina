#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_auth_type_t {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk86aa1d;
    ::ll::UntypedStorage<8, 8> mUnkb9cf6d;
    ::ll::UntypedStorage<8, 8> mUnk57f191;
    ::ll::UntypedStorage<8, 8> mUnke1aa58;
    ::ll::UntypedStorage<8, 8> mUnk2a8df7;
    ::ll::UntypedStorage<8, 8> mUnk6add14;
    ::ll::UntypedStorage<8, 8> mUnk4c5b9d;
    ::ll::UntypedStorage<8, 8> mUnk89dd12;
    ::ll::UntypedStorage<4, 4> mUnkb1c094;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_auth_type_t& operator=(srtp_auth_type_t const&);
    srtp_auth_type_t();
#endif
    // NOLINTEND
};
