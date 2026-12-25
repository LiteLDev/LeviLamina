#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_session_keys_t {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk3cc34b;
    ::ll::UntypedStorage<8, 8>  mUnk9e50f7;
    ::ll::UntypedStorage<8, 8>  mUnkec9d00;
    ::ll::UntypedStorage<8, 8>  mUnk1de43b;
    ::ll::UntypedStorage<8, 8>  mUnk603493;
    ::ll::UntypedStorage<1, 12> mUnk3118e5;
    ::ll::UntypedStorage<1, 12> mUnkaae973;
    ::ll::UntypedStorage<8, 8>  mUnk5ee09b;
    ::ll::UntypedStorage<4, 4>  mUnk759376;
    ::ll::UntypedStorage<8, 8>  mUnke3fca8;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_session_keys_t& operator=(srtp_session_keys_t const&);
    srtp_session_keys_t();
#endif
    // NOLINTEND
};
