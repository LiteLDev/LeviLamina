#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_policy_t {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>                                     mUnk80b8fe;
    ::ll::UntypedStorage<4, 24>                                    mUnk345aa6;
    ::ll::UntypedStorage<4, 24>                                    mUnkc0e0e9;
    ::ll::UntypedStorage<8, 8>                                     mUnk8dc1f3;
    ::ll::UntypedStorage<8, 8>                                     mUnk9682bd;
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnkf87a60, mUnk5f4e64);
    ::ll::UntypedStorage<8, 8>                                     mUnk9829d8;
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnkf269b7, mUnkc3e87e);
    ::ll::UntypedStorage<4, 4>                                     mUnkbea7d8;
    ::ll::UntypedStorage<8, 8>                                     mUnk101f7f;
    ::ll::UntypedStorage<4, 4>                                     mUnkb37421;
    ::ll::UntypedStorage<8, 8>                                     mUnk96e51f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_policy_t& operator=(srtp_policy_t const&);
    srtp_policy_t();
#endif
    // NOLINTEND
};
