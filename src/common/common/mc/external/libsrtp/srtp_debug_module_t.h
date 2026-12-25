#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct srtp_debug_module_t {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk961953;
    ::ll::UntypedStorage<8, 8> mUnk57f264;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    srtp_debug_module_t& operator=(srtp_debug_module_t const&);
    srtp_debug_module_t();
#endif
    // NOLINTEND
};
