#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_sha1_ctx_t {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 20> mUnkac7c54;
    ::ll::UntypedStorage<4, 64> mUnk884542;
    ::ll::UntypedStorage<4, 4>  mUnkcbc2a8;
    ::ll::UntypedStorage<4, 4>  mUnkf92a78;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_sha1_ctx_t& operator=(srtp_sha1_ctx_t const&);
    srtp_sha1_ctx_t();
#endif
    // NOLINTEND
};
