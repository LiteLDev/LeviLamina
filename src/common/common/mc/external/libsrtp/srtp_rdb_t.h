#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_rdb_t {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk803270;
    ::ll::UntypedStorage<8, 16> mUnk2c5ad6;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_rdb_t& operator=(srtp_rdb_t const&);
    srtp_rdb_t();
#endif
    // NOLINTEND
};
