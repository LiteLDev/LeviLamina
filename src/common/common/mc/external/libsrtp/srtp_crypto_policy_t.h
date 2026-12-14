#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_crypto_policy_t {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkba9682;
    ::ll::UntypedStorage<4, 4> mUnk38c670;
    ::ll::UntypedStorage<4, 4> mUnk7ea18d;
    ::ll::UntypedStorage<4, 4> mUnke4d7cc;
    ::ll::UntypedStorage<4, 4> mUnk122c6c;
    ::ll::UntypedStorage<4, 4> mUnk3f8ee8;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_crypto_policy_t& operator=(srtp_crypto_policy_t const&);
    srtp_crypto_policy_t();
#endif
    // NOLINTEND
};
